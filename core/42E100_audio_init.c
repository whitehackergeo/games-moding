/* ---- sub_42E100 @ 0x42e100 size 0xe19 ---- */
int __thiscall sub_42E100(int this)
{
  char *v2; // eax
  void *v3; // ecx
  void *v4; // ecx
  char *v5; // eax
  void *v6; // ecx
  void *v7; // ecx
  char *v8; // eax
  void *v9; // ecx
  void *v10; // ecx
  char *v11; // eax
  void *v12; // ecx
  void *v13; // ecx
  char *v14; // eax
  void *v15; // ecx
  void *v16; // ecx
  int v17; // esi
  int v18; // ebx
  char *v19; // eax
  int v20; // esi
  void *v21; // ecx
  void *v22; // ecx
  char *v23; // eax
  void *v24; // ecx
  void *v25; // ecx
  char *v26; // eax
  void *v27; // ecx
  void *v28; // ecx
  char *v29; // eax
  void *v30; // ecx
  void *v31; // ecx
  char *v32; // eax
  void *v33; // ecx
  void *v34; // ecx
  char *v35; // eax
  void *v36; // ecx
  void *v37; // ecx
  char *v38; // eax
  void *v39; // ecx
  void *v40; // ecx
  char *v41; // eax
  char *v42; // eax
  char *v43; // eax
  char *v44; // eax
  char *v45; // eax
  char *v46; // eax
  char *v47; // eax
  char *v48; // eax
  char *v49; // eax
  int v50; // ebx
  char v52; // [esp+0h] [ebp-84h]
  int v53[6]; // [esp+13h] [ebp-71h] BYREF
  _BYTE v54[16]; // [esp+2Ch] [ebp-58h] BYREF
  int v55; // [esp+3Ch] [ebp-48h]
  int v56; // [esp+40h] [ebp-44h]
  void *Buf[4]; // [esp+44h] [ebp-40h] BYREF
  int v58; // [esp+54h] [ebp-30h]
  unsigned int v59; // [esp+58h] [ebp-2Ch]
  void *Block[4]; // [esp+5Ch] [ebp-28h] BYREF
  int v61; // [esp+6Ch] [ebp-18h]
  unsigned int v62; // [esp+70h] [ebp-14h]
  int v63; // [esp+80h] [ebp-4h]

  sub_4326A0((int)v53, 0, "Super Hexagon: Loading music...", v52);
  sub_432900(v53);
  sub_4387B0();
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "music/music1.dat", 0x10u);
  v63 = 0;
  v2 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 1;
  sub_438340(v2, 1);
  LOBYTE(v63) = 0;
  if ( v62 >= 0x10 )
  {
    v3 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v3 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v3 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v3);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v4 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v4 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v4 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v4);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "music/music2.dat", 0x10u);
  v63 = 2;
  v5 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 3;
  sub_438340(v5, 1);
  LOBYTE(v63) = 2;
  if ( v62 >= 0x10 )
  {
    v6 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v6 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v6 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v6);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v7 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v7 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v7 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v7);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "music/music3.dat", 0x10u);
  v63 = 4;
  v8 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 5;
  sub_438340(v8, 1);
  LOBYTE(v63) = 4;
  if ( v62 >= 0x10 )
  {
    v9 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v9 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v9 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v9);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v10 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v10 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v10 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v10);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "music/music4.dat", 0x10u);
  v63 = 6;
  v11 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 7;
  sub_438340(v11, 1);
  LOBYTE(v63) = 6;
  if ( v62 >= 0x10 )
  {
    v12 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v12 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v12 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v12);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v13 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v13 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v13 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v13);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "music/music5.dat", 0x10u);
  v63 = 8;
  v14 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 9;
  sub_438340(v14, 1);
  LOBYTE(v63) = 8;
  if ( v62 >= 0x10 )
  {
    v15 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v15 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v15 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v15);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v16 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v16 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v16 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v16);
  }
  v17 = this + 120020;
  v18 = 6;
  do
  {
    sub_43A330(1);
    v17 += 36;
    --v18;
  }
  while ( v18 );
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "sounds/begin.ogg", 0x10u);
  v63 = 10;
  v19 = (char *)sub_438E40((int)Block, Buf);
  v20 = this + 120236;
  LOBYTE(v63) = 11;
  sub_438340(v19, 0);
  LOBYTE(v63) = 10;
  if ( v62 >= 0x10 )
  {
    v21 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v21 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v21 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v21);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v22 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v22 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v22 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v22);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "sounds/excellent.ogg", 0x14u);
  v63 = 12;
  v23 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 13;
  sub_438340(v23, 0);
  LOBYTE(v63) = 12;
  if ( v62 >= 0x10 )
  {
    v24 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v24 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v24 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v24);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v25 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v25 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v25 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v25);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "sounds/gameover.ogg", 0x13u);
  v63 = 14;
  v26 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 15;
  sub_438340(v26, 0);
  LOBYTE(v63) = 14;
  if ( v62 >= 0x10 )
  {
    v27 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v27 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v27 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v27);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v28 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v28 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v28 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v28);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "sounds/start.ogg", 0x10u);
  v63 = 16;
  v29 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 17;
  sub_438340(v29, 0);
  LOBYTE(v63) = 16;
  if ( v62 >= 0x10 )
  {
    v30 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v30 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v30 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v30);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v31 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v31 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v31 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v31);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "sounds/die.ogg", 0xEu);
  v63 = 18;
  v32 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 19;
  sub_438340(v32, 0);
  LOBYTE(v63) = 18;
  if ( v62 >= 0x10 )
  {
    v33 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v33 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v33 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v33);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v34 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v34 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v34 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v34);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "sounds/rankup.ogg", 0x11u);
  v63 = 20;
  v35 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 21;
  sub_438340(v35, 0);
  LOBYTE(v63) = 20;
  if ( v62 >= 0x10 )
  {
    v36 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v36 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v36 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v36);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v37 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v37 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v37 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v37);
  }
  v58 = 0;
  v59 = 15;
  LOBYTE(Buf[0]) = 0;
  sub_4012B0(Buf, "sounds/line.ogg", 0xFu);
  v63 = 22;
  v38 = (char *)sub_438E40((int)Block, Buf);
  LOBYTE(v63) = 23;
  sub_438340(v38, 0);
  LOBYTE(v63) = 22;
  if ( v62 >= 0x10 )
  {
    v39 = Block[0];
    if ( v62 + 1 >= 0x1000 )
    {
      v39 = (void *)*((_DWORD *)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v39 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v39);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  v63 = -1;
  if ( v59 >= 0x10 )
  {
    v40 = Buf[0];
    if ( v59 + 1 >= 0x1000 )
    {
      v40 = (void *)*((_DWORD *)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v40 - 4) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    sub_4EAFC2(v40);
  }
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/triangle.ogg", 0x13u);
  v63 = 24;
  v41 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 25;
  sub_438340(v41, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/square.ogg", 0x11u);
  v63 = 26;
  v42 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 27;
  sub_438340(v42, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/pentagon.ogg", 0x13u);
  v63 = 28;
  v43 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 29;
  sub_438340(v43, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/hexagon.ogg", 0x12u);
  v63 = 30;
  v44 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 31;
  sub_438340(v44, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/menuselect.ogg", 0x15u);
  v63 = 32;
  v45 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 33;
  sub_438340(v45, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/menuchoose.ogg", 0x15u);
  v63 = 34;
  v46 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 35;
  sub_438340(v46, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/awesome.ogg", 0x12u);
  v63 = 36;
  v47 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 37;
  sub_438340(v47, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v61 = 0;
  v62 = 15;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "sounds/wonderful.ogg", 0x14u);
  v63 = 38;
  v48 = (char *)sub_438E40((int)Buf, Block);
  LOBYTE(v63) = 39;
  sub_438340(v48, 0);
  sub_4045E0(Buf);
  v63 = -1;
  sub_4045E0(Block);
  v55 = 0;
  v56 = 15;
  v54[0] = 0;
  sub_4012B0(v54, "sounds/superhexagon.ogg", 0x17u);
  v63 = 40;
  v49 = (char *)sub_438E40((int)v53 + 1, v54);
  LOBYTE(v63) = 41;
  sub_438340(v49, 0);
  sub_4045E0((char *)v53 + 1);
  v63 = -1;
  sub_4045E0(v54);
  v50 = 16;
  do
  {
    nullsub_2(1);
    v20 += 36;
    --v50;
  }
  while ( v50 );
  memset((void *)(this + 12), 0, 0x4E20u);
  return 0;
}

