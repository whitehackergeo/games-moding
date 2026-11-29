import idaapi, idautils, idc, ida_funcs, ida_auto, ida_hexrays
import os, re

ida_auto.auto_wait()
ida_hexrays.init_hexrays_plugin()

here = os.path.dirname(os.path.abspath(__file__))
outdir = os.path.join(here, "decomp")
os.makedirs(outdir, exist_ok=True)

wanted = {}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:
        continue
    for x in idautils.XrefsTo(s.ea):
        f = ida_funcs.get_func(x.frm)
        if f:
            wanted.setdefault(f.start_ea, set()).add(text[:70])

with open(os.path.join(here, "wanted.txt"), "w", encoding="utf-8") as fh:
    for k in sorted(wanted):
        fh.write("%#x %s | %s\n" % (k, ida_funcs.get_func_name(k), "; ".join(sorted(wanted[k]))))

manifest = []
for start in sorted(wanted):
    fn = ida_funcs.get_func(start)
    name = ida_funcs.get_func_name(start)
    safe = re.sub(r'[^A-Za-z0-9_.-]', '_', name)
    try:
        cf = ida_hexrays.decompile(start)
        text = str(cf) if cf else "// no pseudocode"
    except Exception as e:
        text = "// decompile failed: %r\n" % (e,)
    path = os.path.join(outdir, "%08x_%s.c" % (start, safe))
    with open(path, "w", encoding="utf-8") as fh:
        fh.write("// %s @ %#x  size %#x\n" % (name, start, fn.end_ea - start))
        fh.write("// strings: %s\n\n" % ", ".join(sorted(wanted[start])))
        fh.write(text)
    manifest.append("%#x %s %s" % (start, name, ", ".join(sorted(wanted[start]))))

with open(os.path.join(here, "manifest.txt"), "w", encoding="utf-8") as fh:
    fh.write("\n".join(manifest))

idc.qexit(0)
