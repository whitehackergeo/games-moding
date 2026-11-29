/* ---- sub_419930 @ 0x419930 size 0x45d ---- */
int __thiscall sub_419930(int this)
{
  bool v2; // zf
  void *v3; // ecx
  BOOL v4; // ebx
  void *v5; // ecx
  void *v6; // ecx
  void *v7; // ecx
  void *v8; // ecx
  void *v9; // ecx
  void *v10; // ecx
  void *v11; // ecx
  int v13; // [esp-8h] [ebp-58h]
  int v14; // [esp-8h] [ebp-58h]
  int v15; // [esp-8h] [ebp-58h]
  int v16; // [esp-8h] [ebp-58h]
  void *v17[4]; // [esp+10h] [ebp-40h] BYREF
  int v18; // [esp+20h] [ebp-30h]
  unsigned int v19; // [esp+24h] [ebp-2Ch]
  void *Block[4]; // [esp+28h] [ebp-28h] BYREF
  int v21; // [esp+38h] [ebp-18h]
  unsigned int v22; // [esp+3Ch] [ebp-14h]
  int v23; // [esp+4Ch] [ebp-4h]

  v2 = *(_BYTE *)(this + 24) == 0;
  v21 = 0;
  v22 = 15;
  LOBYTE(Block[0]) = 0;
  if ( v2 )
  {
    sub_4012B0(Block, "SETTINGS:fullscreen", 0x13u);
    v23 = 1;
    sub_43FC50(Block, 0, 0);
  }
  else
  {
    sub_4012B0(Block, "SETTINGS:fullscreen", 0x13u);
    v23 = 0;
    sub_43FC50(Block, 1, 0);
  }
  v23 = -1;
  if ( v22 >= 0x10 )
  {
    v3 = Block[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v3 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v3 - 4) > 0x1F )
LABEL_6:
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v3);
  }
  v4 = *(_DWORD *)(this + 16) || *(_DWORD *)(this + 20);
  v21 = 0;
  v22 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "SETTINGS:soundenabled", 0x15u);
  v23 = 2;
  sub_43FC50(Block, v4, 0);
  v23 = -1;
  if ( v22 >= 0x10 )
  {
    v5 = Block[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v5 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v5 - 4) > 0x1F )
        goto LABEL_6;
    }
    sub_4EAFC2(v5);
  }
  v21 = 0;
  v22 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "SETTINGS:musicvolume", 0x14u);
  v13 = *(_DWORD *)(this + 16);
  v23 = 3;
  sub_43FC50(Block, v13, 0);
  v23 = -1;
  if ( v22 >= 0x10 )
  {
    v6 = Block[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v6 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v6 - 4) > 0x1F )
        goto LABEL_6;
    }
    sub_4EAFC2(v6);
  }
  v21 = 0;
  v22 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "SETTINGS:soundvolume", 0x14u);
  v14 = *(_DWORD *)(this + 20);
  v23 = 4;
  sub_43FC50(Block, v14, 0);
  v23 = -1;
  if ( v22 >= 0x10 )
  {
    v7 = Block[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v7 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v7 - 4) > 0x1F )
        goto LABEL_6;
    }
    sub_4EAFC2(v7);
  }
  v21 = 0;
  v22 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "SETTINGS:vsync", 0xEu);
  v15 = *(_DWORD *)(this + 65928);
  v23 = 5;
  sub_43FC50(Block, v15, 0);
  v23 = -1;
  if ( v22 >= 0x10 )
  {
    v8 = Block[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v8 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v8 - 4) > 0x1F )
        goto LABEL_6;
    }
    sub_4EAFC2(v8);
  }
  v21 = 0;
  v22 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "SETTINGS:vcrash", 0xFu);
  v16 = *(_DWORD *)(this + 65932);
  v23 = 6;
  sub_43FC50(Block, v16, 0);
  v23 = -1;
  if ( v22 >= 0x10 )
  {
    v9 = Block[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v9 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v9 - 4) > 0x1F )
        goto LABEL_6;
    }
    sub_4EAFC2(v9);
  }
  v2 = *(_BYTE *)(this + 23380) == 0;
  v21 = 0;
  v22 = 15;
  LOBYTE(Block[0]) = 0;
  if ( v2 )
  {
    sub_4012B0(Block, "SETTINGS:arcademode", 0x13u);
    v23 = 8;
    sub_43FC50(Block, 0, 0);
  }
  else
  {
    sub_4012B0(Block, "SETTINGS:arcademode", 0x13u);
    v23 = 7;
    sub_43FC50(Block, 1, 0);
  }
  v23 = -1;
  if ( v22 >= 0x10 )
  {
    v10 = Block[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v10 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v10 - 4) > 0x1F )
        goto LABEL_6;
    }
    sub_4EAFC2(v10);
  }
  v18 = 0;
  v19 = 15;
  LOBYTE(v17[0]) = 0;
  sub_4012B0(v17, "SETTINGS:username", 0x11u);
  v23 = 9;
  sub_43FC30((int)v17, (void *)(this + 55472), 0);
  v23 = -1;
  if ( v19 >= 0x10 )
  {
    v11 = v17[0];
    if ( v19 + 1 >= 0x1000 )
    {
      v11 = (void *)*((_DWORD *)v17[0] - 1);
      if ( (unsigned int)((char *)v17[0] - (char *)v11 - 4) > 0x1F )
        goto LABEL_6;
    }
    sub_4EAFC2(v11);
  }
  v18 = 0;
  v19 = 15;
  LOBYTE(v17[0]) = 0;
  return sub_41B850(this);
}

