/* ---- sub_428CE0 @ 0x428ce0 size 0xaf ---- */
int __thiscall sub_428CE0(_DWORD *this, int a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // kr00_8

  v3 = sub_41B9D0(std::cout, "searching for leaderboard: ");
  v4 = sub_41B9D0(v3, a2);
  sub_41B9D0(v4, "\n");
  *this = 0;
  *(this + 1) = 0;
  v5 = SteamUserStats();
  v6 = ((__int64 (__thiscall *)(int, int))*(_DWORD *)(*(_DWORD *)v5 + 92))(v5, a2);
  v7 = v6;
  if ( *((_QWORD *)this + 4805) )
  {
    SteamAPI_UnregisterCallResult(this + 9606, *(this + 9610), *(this + 9611));
    HIDWORD(v6) = HIDWORD(v7);
  }
  *(this + 9610) = v7;
  LODWORD(v6) = HIDWORD(v6) | v7;
  *(this + 9611) = HIDWORD(v6);
  *(this + 9612) = this;
  *(this + 9613) = sub_428EE0;
  if ( HIDWORD(v6) | (unsigned int)v7 )
    LODWORD(v6) = SteamAPI_RegisterCallResult(this + 9606, v7, HIDWORD(v6));
  *(this + 9638) = 1;
  return v6;
}

