/* ---- sub_416E50 @ 0x416e50 size 0x678 ---- */
int __thiscall sub_416E50(_DWORD *this)
{
  int v2; // eax
  unsigned int v3; // edx
  void *v4; // ecx
  int v5; // eax
  unsigned int v6; // edx
  void *v7; // ecx
  int v8; // eax
  unsigned int v9; // edx
  void *v10; // ecx
  int v11; // eax
  unsigned int v12; // edx
  void *v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  void *v16; // ecx
  int v17; // eax
  unsigned int v18; // edx
  void *v19; // ecx
  int v20; // eax
  unsigned int v21; // edx
  void *v22; // ecx
  int v23; // eax
  unsigned int v24; // edx
  void *v25; // ecx
  int v26; // eax
  unsigned int v27; // edx
  void *v28; // ecx
  int v29; // eax
  unsigned int v30; // edx
  void *v31; // ecx
  int v32; // eax
  unsigned int v33; // edx
  void *v34; // ecx
  int v35; // eax
  unsigned int v36; // edx
  void *v37; // ecx
  int result; // eax
  unsigned int v39; // edx
  void *v40; // ecx
  void *v41[5]; // [esp+Ch] [ebp-40h] BYREF
  int v42; // [esp+20h] [ebp-2Ch]
  void *Block[4]; // [esp+24h] [ebp-28h] BYREF
  int v44; // [esp+34h] [ebp-18h]
  int v45; // [esp+38h] [ebp-14h]
  int v46; // [esp+48h] [ebp-4h]

  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime0", 0x13u);
  v46 = 0;
  v2 = sub_43F780(Block, 0, 0);
  v3 = v45;
  *(this + 2658) = v2;
  v46 = -1;
  if ( v3 >= 0x10 )
  {
    v4 = Block[0];
    if ( v3 + 1 >= 0x1000 )
    {
      v4 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v4 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v4);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime1", 0x13u);
  v46 = 1;
  v5 = sub_43F780(Block, 0, 0);
  v6 = v45;
  *(this + 2659) = v5;
  v46 = -1;
  if ( v6 >= 0x10 )
  {
    v7 = Block[0];
    if ( v6 + 1 >= 0x1000 )
    {
      v7 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v7 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v7);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime2", 0x13u);
  v46 = 2;
  v8 = sub_43F780(Block, 0, 0);
  v9 = v45;
  *(this + 2660) = v8;
  v46 = -1;
  if ( v9 >= 0x10 )
  {
    v10 = Block[0];
    if ( v9 + 1 >= 0x1000 )
    {
      v10 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v10 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v10);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime3", 0x13u);
  v46 = 3;
  v11 = sub_43F780(Block, 0, 0);
  v12 = v45;
  *(this + 2661) = v11;
  v46 = -1;
  if ( v12 >= 0x10 )
  {
    v13 = Block[0];
    if ( v12 + 1 >= 0x1000 )
    {
      v13 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v13 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v13);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime4", 0x13u);
  v46 = 4;
  v14 = sub_43F780(Block, 0, 0);
  v15 = v45;
  *(this + 2662) = v14;
  v46 = -1;
  if ( v15 >= 0x10 )
  {
    v16 = Block[0];
    if ( v15 + 1 >= 0x1000 )
    {
      v16 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v16 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v16);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:besttime5", 0x13u);
  v46 = 5;
  v17 = sub_43F780(Block, 0, 0);
  v18 = v45;
  *(this + 2663) = v17;
  v46 = -1;
  if ( v18 >= 0x10 )
  {
    v19 = Block[0];
    if ( v18 + 1 >= 0x1000 )
    {
      v19 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v19 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v19);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:unlockedhyper0", 0x18u);
  v46 = 6;
  v20 = sub_43F780(Block, 0, 0);
  v21 = v45;
  *(this + 5420) = v20;
  v46 = -1;
  if ( v21 >= 0x10 )
  {
    v22 = Block[0];
    if ( v21 + 1 >= 0x1000 )
    {
      v22 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v22 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v22);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:unlockedhyper1", 0x18u);
  v46 = 7;
  v23 = sub_43F780(Block, 0, 0);
  v24 = v45;
  *(this + 5421) = v23;
  v46 = -1;
  if ( v24 >= 0x10 )
  {
    v25 = Block[0];
    if ( v24 + 1 >= 0x1000 )
    {
      v25 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v25 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v25);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:unlockedhyper2", 0x18u);
  v46 = 8;
  v26 = sub_43F780(Block, 0, 0);
  v27 = v45;
  *(this + 5422) = v26;
  v46 = -1;
  if ( v27 >= 0x10 )
  {
    v28 = Block[0];
    if ( v27 + 1 >= 0x1000 )
    {
      v28 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v28 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v28);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:finishedhyper0", 0x18u);
  v46 = 9;
  v29 = sub_43F780(Block, 0, 0);
  v30 = v45;
  *(this + 5426) = v29;
  v46 = -1;
  if ( v30 >= 0x10 )
  {
    v31 = Block[0];
    if ( v30 + 1 >= 0x1000 )
    {
      v31 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v31 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v31);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:finishedhyper1", 0x18u);
  v46 = 10;
  v32 = sub_43F780(Block, 0, 0);
  v33 = v45;
  *(this + 5427) = v32;
  v46 = -1;
  if ( v33 >= 0x10 )
  {
    v34 = Block[0];
    if ( v33 + 1 >= 0x1000 )
    {
      v34 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v34 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v34);
  }
  v44 = 0;
  v45 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "VARIABLES:finishedhyper2", 0x18u);
  v46 = 11;
  v35 = sub_43F780(Block, 0, 0);
  v36 = v45;
  *(this + 5428) = v35;
  v46 = -1;
  if ( v36 >= 0x10 )
  {
    v37 = Block[0];
    if ( v36 + 1 >= 0x1000 )
    {
      v37 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v37 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v37);
  }
  v41[4] = 0;
  v42 = 15;
  LOBYTE(v41[0]) = 0;
  sub_4012B0(v41, "VARIABLES:tutorialflag", 0x16u);
  v46 = 12;
  result = sub_43F780(v41, 0, 0);
  v39 = v42;
  *(this + 5582) = result;
  if ( v39 >= 0x10 )
  {
    v40 = v41[0];
    if ( v39 + 1 >= 0x1000 )
    {
      v40 = (void *)*((_DWORD *)v41[0] - 1);
      if ( (unsigned int)((char *)v41[0] - (char *)v40 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return sub_4EAFC2(v40);
  }
  return result;
}

