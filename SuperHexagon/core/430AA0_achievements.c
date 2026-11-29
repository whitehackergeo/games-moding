/* ---- sub_430AA0 @ 0x430aa0 size 0x61 ---- */
int __thiscall sub_430AA0(int this, int a2)
{
  int result; // eax

  if ( *(_BYTE *)(this + 32028) )
  {
    switch ( a2 )
    {
      case 0:
        (*(void (__thiscall **)(_DWORD, const char *))(**(_DWORD **)(this + 32036) + 28))(
          *(_DWORD *)(this + 32036),
          "ACHIEVEMENT_POINT");
        break;
      case 1:
        (*(void (__thiscall **)(_DWORD, const char *))(**(_DWORD **)(this + 32036) + 28))(
          *(_DWORD *)(this + 32036),
          "ACHIEVEMENT_LINE");
        break;
      case 2:
        (*(void (__thiscall **)(_DWORD, const char *))(**(_DWORD **)(this + 32036) + 28))(
          *(_DWORD *)(this + 32036),
          "ACHIEVEMENT_TRIANGLE");
        break;
      case 3:
        (*(void (__thiscall **)(_DWORD, const char *))(**(_DWORD **)(this + 32036) + 28))(
          *(_DWORD *)(this + 32036),
          "ACHIEVEMENT_SQUARE");
        break;
      case 4:
        (*(void (__thiscall **)(_DWORD, const char *))(**(_DWORD **)(this + 32036) + 28))(
          *(_DWORD *)(this + 32036),
          "ACHIEVEMENT_PENTAGON");
        break;
      case 5:
        (*(void (__thiscall **)(_DWORD, const char *))(**(_DWORD **)(this + 32036) + 28))(
          *(_DWORD *)(this + 32036),
          "ACHIEVEMENT_HEXAGON");
        break;
      default:
        return (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 32036) + 40))(*(_DWORD *)(this + 32036));
    }
    return (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 32036) + 40))(*(_DWORD *)(this + 32036));
  }
  return result;
}

