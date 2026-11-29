/* ---- sub_430CE0 @ 0x430ce0 size 0x18a ---- */
int __thiscall sub_430CE0(int this)
{
  int v2; // eax
  size_t *v3; // esi
  bool v4; // zf
  int v5; // ecx
  int v6; // eax
  int v7; // ebx
  size_t *v8; // eax
  int result; // eax
  char v10; // [esp+0h] [ebp-18h]
  __int64 v11; // [esp+Ch] [ebp-Ch] BYREF
  int var1; // [esp+17h] [ebp-1h] BYREF

  sub_4326A0((int)&var1, 0, "prepareGame()", v10);
  sub_432900(&var1);
  *(_QWORD *)(this + 265408) = 0;
  *(_QWORD *)(this + 265440) = 0;
  v11 = 0;
  sub_431180(&v11);
  v11 = 0;
  sub_4311A0(&v11);
  *(_DWORD *)(this + 263672) = 768;
  v2 = 0;
  *(_DWORD *)(this + 263676) = 480;
  v3 = (size_t *)(this + 263184);
  if ( *(_BYTE *)(this + 12) )
    v2 = 2;
  sub_4013A0((char *)(this + 263184), 0, v2);
  sub_41F9F0(this + 263184);
  v4 = dword_55E8FC == 0;
  *(_DWORD *)(this + 22376) = *(_DWORD *)(this + 65984);
  if ( v4 )
  {
    sub_4233B0(100, 1);
    dword_55E8FC = 1;
  }
  else
  {
    sub_4233B0(*(_DWORD *)(this + 75748), 0);
  }
  v5 = *(_DWORD *)(this + 65976);
  v6 = *(_DWORD *)(this + 65980);
  *(_DWORD *)(this + 263672) = v5;
  *(_DWORD *)(this + 22328) = v5;
  *(_DWORD *)(this + 263676) = v6;
  *(_DWORD *)(this + 22332) = v6;
  sub_424610(this + 263184, 0, 0, 0);
  v7 = 20;
  do
  {
    v8 = v3;
    if ( v3[5] >= 0x10 )
      v8 = (size_t *)*v3;
    sub_4012B0(v3 - 60337, v8, v3[4]);
    v3 += 6;
    --v7;
  }
  while ( v7 );
  *(_DWORD *)(this + 22316) = *(_DWORD *)(this + 263664);
  *(_DWORD *)(this + 22320) = *(_DWORD *)(this + 263668);
  sub_4159C0(this + 16);
  *(_DWORD *)(this + 48) = *(_DWORD *)(this + 65976);
  *(_DWORD *)(this + 52) = *(_DWORD *)(this + 65980);
  result = sub_424730(this + 16, 0);
  *(_BYTE *)(this + 139848) = 1;
  return result;
}

