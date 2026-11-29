/* ---- sub_419290 @ 0x419290 size 0x691 ---- */
int __thiscall sub_419290(int this)
{
  void *v3; // ecx
  void *v4; // ecx
  void *v5; // ecx
  void *v6; // ecx
  void *v7; // ecx
  void *v8; // ecx
  void *v9; // ecx
  void *v10; // ecx
  void *v11; // ecx
  void *v12; // ecx
  void *v13; // ecx
  void *v14; // ecx
  void *v15; // ecx
  int v16; // [esp-8h] [ebp-54h]
  int v17; // [esp-8h] [ebp-54h]
  int v18; // [esp-8h] [ebp-54h]
  int v19; // [esp-8h] [ebp-54h]
  int v20; // [esp-8h] [ebp-54h]
  int v21; // [esp-8h] [ebp-54h]
  int v22; // [esp-8h] [ebp-54h]
  int v23; // [esp-8h] [ebp-54h]
  int v24; // [esp-8h] [ebp-54h]
  int v25; // [esp-8h] [ebp-54h]
  int v26; // [esp-8h] [ebp-54h]
  int v27; // [esp-8h] [ebp-54h]
  int v28; // [esp-8h] [ebp-54h]
  void *v29[4]; // [esp+Ch] [ebp-40h] BYREF
  int v30; // [esp+1Ch] [ebp-30h]
  unsigned int v31; // [esp+20h] [ebp-2Ch]
  void *Block[4]; // [esp+24h] [ebp-28h] BYREF
  int v33; // [esp+34h] [ebp-18h]
  unsigned int v34; // [esp+38h] [ebp-14h]
  int v35; // [esp+48h] [ebp-4h]

  if ( *(_BYTE *)(this + 23380) )
    return sub_418640();
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime0", 0x13u);
  v16 = *(_DWORD *)(this + 10632);
  v35 = 0;
  sub_43FC50(Block, v16, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v3 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v3 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v3 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v3);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime1", 0x13u);
  v17 = *(_DWORD *)(this + 10636);
  v35 = 1;
  sub_43FC50(Block, v17, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v4 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v4 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v4 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v4);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime2", 0x13u);
  v18 = *(_DWORD *)(this + 10640);
  v35 = 2;
  sub_43FC50(Block, v18, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v5 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v5 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v5 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v5);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime3", 0x13u);
  v19 = *(_DWORD *)(this + 10644);
  v35 = 3;
  sub_43FC50(Block, v19, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v6 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v6 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v6 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v6);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime4", 0x13u);
  v20 = *(_DWORD *)(this + 10648);
  v35 = 4;
  sub_43FC50(Block, v20, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v7 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v7 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v7 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v7);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime5", 0x13u);
  v21 = *(_DWORD *)(this + 10652);
  v35 = 5;
  sub_43FC50(Block, v21, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v8 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v8 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v8 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v8);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:unlockedhyper0", 0x18u);
  v22 = *(_DWORD *)(this + 21680);
  v35 = 6;
  sub_43FC50(Block, v22, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v9 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v9 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v9 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v9);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:unlockedhyper1", 0x18u);
  v23 = *(_DWORD *)(this + 21684);
  v35 = 7;
  sub_43FC50(Block, v23, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v10 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v10 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v10 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v10);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:unlockedhyper2", 0x18u);
  v24 = *(_DWORD *)(this + 21688);
  v35 = 8;
  sub_43FC50(Block, v24, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v11 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v11 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v11 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v11);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:finishedhyper0", 0x18u);
  v25 = *(_DWORD *)(this + 21704);
  v35 = 9;
  sub_43FC50(Block, v25, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v12 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v12 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v12 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v12);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:finishedhyper1", 0x18u);
  v26 = *(_DWORD *)(this + 21708);
  v35 = 10;
  sub_43FC50(Block, v26, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v13 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v13 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v13 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v13);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:finishedhyper2", 0x18u);
  v27 = *(_DWORD *)(this + 21712);
  v35 = 11;
  sub_43FC50(Block, v27, 0);
  v35 = -1;
  if ( v34 >= 0x10 )
  {
    v14 = Block[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v14 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v14 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v14);
  }
  v30 = 0;
  v31 = 15;
  LOBYTE(v29[0]) = 0;
  sub_4012B0(v29, "VARIABLES:tutorialflag", 0x16u);
  v28 = *(_DWORD *)(this + 22328);
  v35 = 12;
  sub_43FC50(v29, v28, 0);
  v35 = -1;
  if ( v31 >= 0x10 )
  {
    v15 = v29[0];
    if ( v31 + 1 >= 0x1000 )
    {
      v15 = (void *)*((_DWORD *)v29[0] - 1);
      if ( (unsigned int)((char *)v29[0] - (char *)v15 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v15);
  }
  v30 = 0;
  v31 = 15;
  LOBYTE(v29[0]) = 0;
  return sub_41B6D0(this);
}

