/* ---- sub_430C50 @ 0x430c50 size 0x20 ---- */
int __usercall sub_430C50@<eax>(int a1@<ecx>, double a2@<st0>)
{
  *(_DWORD *)(a1 + 265400) = sub_4387B0();
  *(_DWORD *)(a1 + 265404) = 0;
  return sub_42FE40(a1, a2);
}

