/* ---- sub_402780 @ 0x402780 size 0x1e55 ---- */
_OWORD *__thiscall sub_402780(_OWORD *this)
{
  _OWORD *v1; // esi
  int v2; // edi
  unsigned __int64 v3; // xmm0_8
  unsigned __int64 *v4; // eax
  unsigned __int64 v5; // xmm0_8
  unsigned __int64 *v6; // eax
  _DWORD *v7; // esi
  char *v8; // edi
  bool v9; // zf
  _OWORD *v10; // edi
  _OWORD *v11; // eax
  _OWORD *v12; // ecx
  int v13; // edx
  void *v14; // ecx
  void *v15; // ecx
  void *v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // esi
  int v20; // eax
  int v21; // esi
  int v22; // esi
  int v23; // edi
  void *v24; // eax
  int v25; // eax
  void *v26; // eax
  int v27; // eax
  void *v28; // eax
  int v29; // eax
  int v30; // edi
  void *v31; // eax
  int v32; // eax
  void *v33; // eax
  int v34; // eax
  void *v35; // eax
  int v36; // eax
  void *v37; // eax
  int v38; // eax
  void *v39; // eax
  int v40; // eax
  void *v41; // eax
  int v42; // eax
  void *v43; // eax
  int v44; // eax
  int v46; // [esp+4h] [ebp-98h]
  int v47; // [esp+4h] [ebp-98h]
  int v48; // [esp+4h] [ebp-98h]
  int v49; // [esp+4h] [ebp-98h]
  int v50; // [esp+4h] [ebp-98h]
  int v51; // [esp+4h] [ebp-98h]
  int v52; // [esp+Ch] [ebp-90h]
  int v53; // [esp+Ch] [ebp-90h]
  int v54; // [esp+Ch] [ebp-90h]
  int v56; // [esp+20h] [ebp-7Ch]
  int v57; // [esp+28h] [ebp-74h]
  int v58; // [esp+28h] [ebp-74h]
  char *v59; // [esp+2Ch] [ebp-70h]
  int i; // [esp+34h] [ebp-68h]
  _DWORD *v61; // [esp+34h] [ebp-68h]
  int v62[2]; // [esp+38h] [ebp-64h] BYREF
  char v63; // [esp+43h] [ebp-59h] BYREF
  _BYTE v64[24]; // [esp+44h] [ebp-58h] BYREF
  int Src[4]; // [esp+5Ch] [ebp-40h] BYREF
  __int64 v66; // [esp+6Ch] [ebp-30h]
  void *Block[4]; // [esp+74h] [ebp-28h] BYREF
  int v68; // [esp+84h] [ebp-18h]
  unsigned int v69; // [esp+88h] [ebp-14h]
  int v70; // [esp+98h] [ebp-4h]

  v62[1] = (int)this;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 15;
  v56 = 0;
  *((_BYTE *)this + 68) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 15;
  v70 = 0;
  *((_BYTE *)this + 92) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 15;
  *((_BYTE *)this + 116) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 15;
  *((_BYTE *)this + 140) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 15;
  *((_BYTE *)this + 164) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 15;
  *((_BYTE *)this + 188) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 15;
  *((_BYTE *)this + 212) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 15;
  *((_BYTE *)this + 292) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 90) = 15;
  *((_BYTE *)this + 340) = 0;
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 109) = 15;
  *((_BYTE *)this + 416) = 0;
  v1 = this + 32;
  LOBYTE(v70) = 9;
  v2 = 500;
  do
  {
    sub_401800(v1);
    v1 = (_OWORD *)((char *)v1 + 20);
    --v2;
  }
  while ( v2 );
  *((_DWORD *)this + 2634) = 0;
  *((_BYTE *)this + 10540) = 1;
  `eh vector constructor iterator'((char *)this + 21820, 0x18u, 0x14u, sub_402760, sub_4045E0);
  *((_DWORD *)this + 5595) = 0;
  *((_DWORD *)this + 5596) = 0;
  *((_DWORD *)this + 5597) = 0;
  `eh vector constructor iterator'((char *)this + 22492, 0x18u, 0x1Eu, sub_402760, sub_4045E0);
  *((_DWORD *)this + 5853) = 0;
  *((_DWORD *)this + 5854) = 15;
  *((_BYTE *)this + 23396) = 0;
  sub_4301A0();
  *((_DWORD *)this + 13875) = 0;
  *((_DWORD *)this + 13876) = 0;
  *((_DWORD *)this + 13877) = 0;
  *((_DWORD *)this + 13878) = 0;
  *((_DWORD *)this + 13879) = 0;
  *((_DWORD *)this + 13880) = 0;
  sub_43EF00((char *)this + 55524);
  sub_43EF00(this + 3478);
  sub_43EF00((char *)this + 55772);
  *((_DWORD *)this + 13978) = 0;
  *((_DWORD *)this + 13979) = 15;
  *((_BYTE *)this + 55896) = 0;
  LOBYTE(v70) = 20;
  for ( i = 0; i < 720; i += 2 )
  {
    v3 = libm_sse2_sin_precise().m128_u64[0];
    v4 = (unsigned __int64 *)*((_DWORD *)this + 13876);
    *(_QWORD *)v62 = v3;
    if ( *((unsigned __int64 **)this + 13877) == v4 )
    {
      sub_401CC0(v4, (int)v62);
    }
    else
    {
      *v4 = v3;
      *((_DWORD *)this + 13876) = v4 + 1;
    }
    v5 = libm_sse2_cos_precise().m128_u64[0];
    v6 = (unsigned __int64 *)*((_DWORD *)this + 13879);
    *(_QWORD *)v62 = v5;
    if ( *((unsigned __int64 **)this + 13880) == v6 )
    {
      sub_401CC0(v6, (int)v62);
    }
    else
    {
      *v6 = v5;
      *((_DWORD *)this + 13879) = v6 + 1;
    }
  }
  *((_BYTE *)this + 55924) = 0;
  *((_BYTE *)this + 65940) = 0;
  *((_BYTE *)this + 22320) = 0;
  *((_DWORD *)this + 16483) = 1;
  *((_DWORD *)this + 16484) = 0;
  *(_DWORD *)this = 3500;
  *((_BYTE *)this + 23424) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_BYTE *)this + 49) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_WORD *)this + 134) = 1;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 96) = 40;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 98) = 6;
  *((_DWORD *)this + 99) = 6;
  sub_4012B0(this + 26, &byte_4F052D, 0);
  *((_DWORD *)this + 110) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_DWORD *)this + 124) = 0;
  *((_DWORD *)this + 125) = 0;
  *((_DWORD *)this + 126) = 0;
  *((_DWORD *)this + 127) = 0;
  *((_DWORD *)this + 16488) = 1;
  *((_DWORD *)this + 2645) = 0;
  *((_DWORD *)this + 2646) = 1103626240;
  *((_DWORD *)this + 2651) = 0;
  *((_DWORD *)this + 2652) = 0;
  *((_DWORD *)this + 2655) = 0;
  *((_DWORD *)this + 2653) = 7;
  *((_DWORD *)this + 2654) = 0;
  *((_DWORD *)this + 2656) = 0;
  *((_DWORD *)this + 2657) = 0;
  *((_DWORD *)this + 2664) = 0;
  *((_DWORD *)this + 2668) = 0;
  *((_DWORD *)this + 2670) = 0;
  *((_DWORD *)this + 2671) = 0;
  *((_DWORD *)this + 2672) = 0;
  *((_WORD *)this + 5346) = 0;
  *((_BYTE *)this + 10694) = 0;
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 81) = 0;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 83) = 0;
  *((_DWORD *)this + 112) = 0;
  *((_DWORD *)this + 111) = 0;
  *((_DWORD *)this + 114) = 0;
  *((_DWORD *)this + 115) = 0;
  *((_DWORD *)this + 116) = 0;
  *((_DWORD *)this + 117) = 0;
  *((_DWORD *)this + 118) = 0;
  *((_DWORD *)this + 120) = 0;
  *((_DWORD *)this + 2642) = 0;
  *((_DWORD *)this + 2643) = 0;
  *((_DWORD *)this + 2644) = 0;
  *((_DWORD *)this + 2648) = 0;
  *((_DWORD *)this + 2649) = 0;
  *((_DWORD *)this + 2650) = 0;
  *((_DWORD *)this + 2629) = 0;
  *((_DWORD *)this + 2666) = 0;
  *((_DWORD *)this + 2665) = 0;
  *((_DWORD *)this + 2667) = 0;
  *((_DWORD *)this + 2669) = 0;
  *((_DWORD *)this + 2674) = 0;
  *(this + 669) = 0;
  *(this + 670) = 0;
  *(this + 671) = 0;
  *(this + 672) = 0;
  *(_OWORD *)((char *)this + 21592) = 0;
  *((_QWORD *)this + 2701) = 0;
  *((_DWORD *)this + 5452) = 0;
  *((_DWORD *)this + 5453) = 0;
  *((_DWORD *)this + 5454) = 0;
  *((_DWORD *)this + 5612) = 0;
  *((_DWORD *)this + 5613) = 0;
  *((_DWORD *)this + 5614) = 0;
  *((_DWORD *)this + 5615) = 0;
  *(_OWORD *)((char *)this + 10520) = 0;
  *((_DWORD *)this + 2636) = 0;
  *((_DWORD *)this + 2637) = 0;
  *((double *)this + 1320) = sub_431120();
  *((_QWORD *)this + 1319) = 0;
  *((_DWORD *)this + 5405) = 0;
  *((_DWORD *)this + 5406) = 0;
  *((_DWORD *)this + 5408) = 0;
  *((_DWORD *)this + 5407) = 0;
  *((_DWORD *)this + 5409) = 0;
  *((_DWORD *)this + 5411) = 0;
  *((_DWORD *)this + 5410) = 0;
  *((_DWORD *)this + 5412) = 0;
  *((_DWORD *)this + 5414) = 0;
  *((_DWORD *)this + 5413) = 0;
  *((_DWORD *)this + 5416) = 0;
  *((_DWORD *)this + 5415) = 0;
  *((_DWORD *)this + 5417) = -1;
  *((_DWORD *)this + 5418) = 0;
  *((_DWORD *)this + 5419) = 0;
  *((_DWORD *)this + 5432) = 0;
  *((_DWORD *)this + 5433) = 0;
  *((_DWORD *)this + 5436) = 0;
  *((_DWORD *)this + 5434) = 0;
  *((_DWORD *)this + 5435) = 0;
  *((_DWORD *)this + 5437) = 0;
  *((_BYTE *)this + 21752) = 0;
  *((_DWORD *)this + 5439) = 0;
  *((_DWORD *)this + 5440) = 0;
  *((_DWORD *)this + 5441) = 0;
  *((_DWORD *)this + 5442) = 0;
  *((_DWORD *)this + 5443) = 0;
  *((_DWORD *)this + 5444) = 0;
  *((_DWORD *)this + 5445) = 0;
  *((_BYTE *)this + 22321) = 0;
  *((_DWORD *)this + 5581) = 0;
  *((_DWORD *)this + 5583) = 0;
  *((_DWORD *)this + 5582) = 0;
  *((_DWORD *)this + 5587) = 0;
  *((_DWORD *)this + 5584) = 0;
  *((_DWORD *)this + 5586) = 0;
  *((_DWORD *)this + 5585) = 0;
  *((_QWORD *)this + 2794) = libm_sse2_sin_precise().m128_u64[0];
  *((_DWORD *)this + 5590) = 0;
  *((_BYTE *)this + 22364) = 0;
  *((_DWORD *)this + 5592) = 0;
  *((_DWORD *)this + 5593) = 0;
  *((_BYTE *)this + 22376) = 0;
  *((_DWORD *)this + 5598) = 0;
  *((_BYTE *)this + 22396) = 0;
  *((_DWORD *)this + 5600) = 0;
  *((_DWORD *)this + 5601) = -1;
  *((_DWORD *)this + 5602) = 0;
  *((_DWORD *)this + 5603) = -1;
  *((_DWORD *)this + 5604) = 0;
  *(_OWORD *)((char *)this + 22424) = xmmword_4F17A0;
  *((_BYTE *)this + 22440) = 0;
  *((_DWORD *)this + 5611) = 0;
  *((_DWORD *)this + 5616) = 0;
  *((_DWORD *)this + 5622) = 0;
  *((_DWORD *)this + 5618) = 0;
  *((_DWORD *)this + 5619) = 0;
  *((_DWORD *)this + 5620) = 0;
  *((_DWORD *)this + 5621) = 0;
  *((_DWORD *)this + 5846) = 0;
  *((_DWORD *)this + 5847) = -1;
  *((_DWORD *)this + 5848) = 0;
  sub_4012B0((char *)this + 23396, "PLAYER", 6u);
  *((_DWORD *)this + 5855) = 0;
  *((_DWORD *)this + 94) = 0;
  sub_430360();
  *((_DWORD *)this + 16486) = 0;
  *((_DWORD *)this + 16487) = 0;
  *((_BYTE *)this + 23424) = *((_BYTE *)this + 23430);
  v61 = this + 1451;
  v7 = this + 1451;
  *((_BYTE *)this + 23380) = 0;
  v59 = (char *)this + 22516;
  v8 = (char *)this + 22516;
  v57 = 6;
  do
  {
    sub_4012B0(v8 - 24, "HEXAGON", 7u);
    *(v7 - 1) = 3600;
    sub_4012B0(v8, "PENTAGON", 8u);
    *v7 = 2700;
    sub_4012B0(v8 + 24, "SQUARE", 6u);
    v7[1] = 180;
    sub_4012B0(v8 + 48, "TRIANGLE", 8u);
    v7[2] = 120;
    sub_4012B0(v8 + 72, "LINE", 4u);
    v8 += 120;
    v7[3] = 60;
    v9 = v57-- == 1;
    v7 += 5;
  }
  while ( !v9 );
  v10 = this;
  *((_WORD *)this + 182) = 1;
  *((_BYTE *)this + 366) = 0;
  *((_DWORD *)this + 93) = 1;
  *((_DWORD *)this + 70) = 0;
  *((_BYTE *)this + 380) = 0;
  *((_WORD *)this + 142) = 1;
  *((_DWORD *)this + 72) = 0;
  sub_4012B0((char *)this + 292, &byte_4F052D, 0);
  *((_DWORD *)this + 79) = 0;
  *((_WORD *)this + 5346) = 0;
  sub_4150B0();
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 5404) = *(_DWORD *)this;
  *((_BYTE *)this + 336) = 0;
  sub_4012B0((char *)this + 340, "TEST = True", 0xBu);
  *((_DWORD *)this + 1) = 1;
  v11 = this + 1198;
  *((_DWORD *)this + 2) = 0;
  v12 = this + 823;
  *((_DWORD *)this + 5446) = 600;
  v13 = 300;
  *((_DWORD *)this + 5447) = 1200;
  *((_DWORD *)this + 5448) = 1800;
  *((_DWORD *)this + 5449) = 2700;
  *((_DWORD *)this + 5450) = 3600;
  *((_DWORD *)this + 5451) = 7200;
  *((_DWORD *)this + 2658) = 0;
  *((_DWORD *)this + 2659) = 0;
  *((_DWORD *)this + 2660) = 0;
  *((_DWORD *)this + 2661) = 0;
  *((_DWORD *)this + 2662) = 0;
  *((_DWORD *)this + 2663) = 0;
  *((_DWORD *)this + 5839) = 0;
  *((_DWORD *)this + 5840) = 0;
  *((_DWORD *)this + 5841) = 0;
  *((_DWORD *)this + 5842) = 0;
  *((_DWORD *)this + 5843) = 0;
  *((_DWORD *)this + 5844) = 0;
  *((_DWORD *)this + 5420) = 0;
  *((_DWORD *)this + 5421) = 0;
  *((_DWORD *)this + 5422) = 0;
  *((_DWORD *)this + 5426) = 0;
  *((_DWORD *)this + 5427) = 0;
  *((_DWORD *)this + 5428) = 0;
  *((_DWORD *)this + 2628) = 0;
  do
  {
    *((_QWORD *)v12 - 300) = 0;
    v12 = (_OWORD *)((char *)v12 + 8);
    *((_QWORD *)v12 - 1) = 0;
    v11 = (_OWORD *)((char *)v11 + 4);
    *((_QWORD *)v12 + 299) = 0;
    *((_DWORD *)v11 - 301) = 0;
    *((_DWORD *)v11 - 1) = 0;
    *((_DWORD *)v11 + 299) = 0;
    --v13;
  }
  while ( v13 );
  *(this + 1348) = 0;
  *((_DWORD *)this + 5396) = 0;
  *((_DWORD *)this + 5397) = 0;
  *((_DWORD *)this + 13980) = SteamRemoteStorage();
  if ( !(unsigned __int8)sub_417EF0(this) )
  {
    sub_4326A0((int)&v63, 0, "Creating XML File gameclass::gameclass()", v52);
    sub_432900(&v63);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttime0", 0x13u);
    LOBYTE(v70) = 30;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    if ( v69 >= 0x10 )
    {
      v14 = Block[0];
      if ( v69 + 1 >= 0x1000 )
      {
        v14 = (void *)*((_DWORD *)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v14 - 4) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      sub_4EAFC2(v14);
    }
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttime1", 0x13u);
    LOBYTE(v70) = 31;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    if ( v69 >= 0x10 )
    {
      v15 = Block[0];
      if ( v69 + 1 >= 0x1000 )
      {
        v15 = (void *)*((_DWORD *)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v15 - 4) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      sub_4EAFC2(v15);
    }
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttime2", 0x13u);
    LOBYTE(v70) = 32;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    if ( v69 >= 0x10 )
    {
      v16 = Block[0];
      if ( v69 + 1 >= 0x1000 )
      {
        v16 = (void *)*((_DWORD *)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v16 - 4) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      sub_4EAFC2(v16);
    }
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttime3", 0x13u);
    LOBYTE(v70) = 33;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttime4", 0x13u);
    LOBYTE(v70) = 34;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttime5", 0x13u);
    LOBYTE(v70) = 35;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttimeD0", 0x14u);
    LOBYTE(v70) = 36;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttimeD1", 0x14u);
    LOBYTE(v70) = 37;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttimeD2", 0x14u);
    LOBYTE(v70) = 38;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttimeD3", 0x14u);
    LOBYTE(v70) = 39;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttimeD4", 0x14u);
    LOBYTE(v70) = 40;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:besttimeD5", 0x14u);
    LOBYTE(v70) = 41;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:unlockedhyper0", 0x18u);
    LOBYTE(v70) = 42;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:unlockedhyper1", 0x18u);
    LOBYTE(v70) = 43;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:unlockedhyper2", 0x18u);
    LOBYTE(v70) = 44;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:finishedhyper0", 0x18u);
    LOBYTE(v70) = 45;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:finishedhyper1", 0x18u);
    LOBYTE(v70) = 46;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:finishedhyper2", 0x18u);
    LOBYTE(v70) = 47;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "VARIABLES:tutorialflag", 0x16u);
    LOBYTE(v70) = 48;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "GAMESETTING:SETUP", 0x11u);
    LOBYTE(v70) = 49;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "GAMESETTING:FLASHCHECK", 0x16u);
    LOBYTE(v70) = 50;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "GAMESETTING:SYNC", 0x10u);
    LOBYTE(v70) = 51;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "GAMESETTING:BADCHECK", 0x14u);
    LOBYTE(v70) = 52;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    sub_41B6D0(this);
  }
  sub_416E50(v52);
  if ( !(unsigned __int8)sub_418100(this) )
  {
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:fullscreen", 0x13u);
    LOBYTE(v70) = 53;
    sub_43FC50(Block, 1, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:soundenabled", 0x15u);
    LOBYTE(v70) = 54;
    sub_43FC50(Block, 1, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:vsync", 0xEu);
    LOBYTE(v70) = 55;
    sub_43FC50(Block, 1, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:vcrash", 0xFu);
    LOBYTE(v70) = 56;
    sub_43FC50(Block, 1, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:scale", 0xEu);
    LOBYTE(v70) = 57;
    sub_43FD70(Block, 0, 1072693248, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:arcademode", 0x13u);
    LOBYTE(v70) = 58;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:firstlaunchflag", 0x18u);
    LOBYTE(v70) = 59;
    sub_43FC50(Block, 0, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Block);
    v66 = 0xF00000000LL;
    LOBYTE(Src[0]) = 0;
    sub_4012B0(Src, "PLAYER", 6u);
    LOBYTE(v70) = 60;
    v68 = 0;
    v69 = 15;
    LOBYTE(Block[0]) = 0;
    sub_4012B0(Block, "SETTINGS:username", 0x11u);
    LOBYTE(v70) = 61;
    sub_43FC30((int)Block, Src, 0);
    sub_4045E0(Block);
    LOBYTE(v70) = 20;
    sub_4045E0(Src);
    sub_41B850(this);
  }
  if ( (unsigned __int8)sub_438710()
    || (v66 = 0xF00000000LL,
        LOBYTE(Src[0]) = 0,
        sub_4012B0(Src, "SETTINGS:fullscreen", 0x13u),
        LOBYTE(v70) = 62,
        v56 = 1,
        v17 = sub_43F780(Src, 0, 0),
        v63 = 0,
        v17 == 1) )
  {
    v63 = 1;
  }
  v70 = 20;
  if ( (v56 & 1) != 0 )
  {
    v56 &= ~1u;
    sub_4045E0(Src);
  }
  LODWORD(v66) = 0;
  *((_BYTE *)this + 24) = v63 != 0;
  HIDWORD(v66) = 15;
  LOBYTE(Src[0]) = 0;
  sub_4012B0(Src, "SETTINGS:soundenabled", 0x15u);
  LOBYTE(v70) = 63;
  v18 = sub_43F780(Src, 1, 0);
  LOBYTE(v70) = 20;
  v19 = v18;
  sub_4045E0(Src);
  v66 = 0xF00000000LL;
  LOBYTE(Src[0]) = 0;
  sub_4012B0(Src, "SETTINGS:musicvolume", 0x14u);
  LOBYTE(v70) = 64;
  *((_DWORD *)this + 4) = sub_43F780(Src, 10, 0);
  LOBYTE(v70) = 20;
  sub_4045E0(Src);
  v66 = 0xF00000000LL;
  LOBYTE(Src[0]) = 0;
  sub_4012B0(Src, "SETTINGS:soundvolume", 0x14u);
  LOBYTE(v70) = 65;
  *((_DWORD *)this + 5) = sub_43F780(Src, 10, 0);
  LOBYTE(v70) = 20;
  sub_4045E0(Src);
  if ( !v19 )
  {
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 0;
  }
  v66 = 0xF00000000LL;
  LOBYTE(Src[0]) = 0;
  sub_4012B0(Src, "SETTINGS:vsync", 0xEu);
  LOBYTE(v70) = 66;
  *((_DWORD *)this + 16482) = sub_43F780(Src, 1, 0);
  LOBYTE(v70) = 20;
  sub_4045E0(Src);
  v66 = 0xF00000000LL;
  LOBYTE(Src[0]) = 0;
  sub_4012B0(Src, "SETTINGS:vcrash", 0xFu);
  LOBYTE(v70) = 67;
  *((_DWORD *)this + 16483) = sub_43F780(Src, 1, 0);
  LOBYTE(v70) = 20;
  sub_4045E0(Src);
  v66 = 0xF00000000LL;
  LOBYTE(Src[0]) = 0;
  sub_4012B0(Src, "SETTINGS:arcademode", 0x13u);
  LOBYTE(v70) = 68;
  v20 = sub_43F780(Src, 0, 0);
  LOBYTE(v70) = 20;
  v21 = v20;
  sub_4045E0(Src);
  v68 = 0;
  v69 = 15;
  *((_BYTE *)this + 23380) = v21 == 1;
  LOBYTE(Block[0]) = 0;
  sub_4012B0(Block, "PLAYER", 6u);
  LOBYTE(v70) = 69;
  v66 = 0xF00000000LL;
  LOBYTE(Src[0]) = 0;
  sub_4012B0(Src, "SETTINGS:username", 0x11u);
  LOBYTE(v70) = 70;
  v22 = sub_43F700((int)v64, (int)Src, Block, 0);
  if ( this + 3467 != (_OWORD *)v22 )
  {
    sub_4045E0(this + 3467);
    *(this + 3467) = *(_OWORD *)v22;
    *((_QWORD *)this + 6936) = *(_QWORD *)(v22 + 16);
    *(_DWORD *)(v22 + 16) = 0;
    *(_DWORD *)(v22 + 20) = 15;
    *(_BYTE *)v22 = 0;
  }
  sub_4045E0(v64);
  sub_4045E0(Src);
  LOBYTE(v70) = 20;
  sub_4045E0(Block);
  sub_4177C0(0);
  if ( !(unsigned __int8)sub_417CE0(v53) )
  {
    v23 = 2;
    v58 = 2;
    do
    {
      v62[1] = v23 - 2;
      v24 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 71;
      v25 = sub_415C00(v24, 0, "S:n", 3u);
      v66 = 0;
      *(_OWORD *)Src = *(_OWORD *)v25;
      v66 = *(_QWORD *)(v25 + 16);
      *(_DWORD *)(v25 + 16) = 0;
      *(_DWORD *)(v25 + 20) = 15;
      *(_BYTE *)v25 = 0;
      LOBYTE(v70) = 72;
      sub_43FC30((int)Src, v59 - 24, 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v23 - 1;
      v26 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 73;
      v27 = sub_415C00(v26, 0, "S:n", 3u);
      v66 = 0;
      *(_OWORD *)Src = *(_OWORD *)v27;
      v66 = *(_QWORD *)(v27 + 16);
      *(_DWORD *)(v27 + 16) = 0;
      *(_DWORD *)(v27 + 20) = 15;
      *(_BYTE *)v27 = 0;
      LOBYTE(v70) = 74;
      sub_43FC30((int)Src, v59, 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v23;
      v28 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 75;
      v29 = sub_415C00(v28, 0, "S:n", 3u);
      v66 = 0;
      *(_OWORD *)Src = *(_OWORD *)v29;
      v66 = *(_QWORD *)(v29 + 16);
      *(_DWORD *)(v29 + 16) = 0;
      *(_DWORD *)(v29 + 20) = 15;
      *(_BYTE *)v29 = 0;
      LOBYTE(v70) = 76;
      sub_43FC30((int)Src, v59 + 24, 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v30 = v23 + 1;
      v62[1] = v30;
      v31 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 77;
      v32 = sub_415C00(v31, 0, "S:n", 3u);
      v66 = 0;
      *(_OWORD *)Src = *(_OWORD *)v32;
      v66 = *(_QWORD *)(v32 + 16);
      *(_DWORD *)(v32 + 16) = 0;
      *(_DWORD *)(v32 + 20) = 15;
      *(_BYTE *)v32 = 0;
      LOBYTE(v70) = 78;
      sub_43FC30((int)Src, v59 + 48, 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v58 + 2;
      v33 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 79;
      v34 = sub_415C00(v33, 0, "S:n", 3u);
      v66 = 0;
      *(_OWORD *)Src = *(_OWORD *)v34;
      v66 = *(_QWORD *)(v34 + 16);
      *(_DWORD *)(v34 + 16) = 0;
      *(_DWORD *)(v34 + 20) = 15;
      *(_BYTE *)v34 = 0;
      LOBYTE(v70) = 80;
      sub_43FC30((int)Src, v59 + 72, 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v58 - 2;
      v35 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 81;
      v36 = sub_415C00(v35, 0, "S:s", 3u);
      v66 = 0;
      *(_OWORD *)Src = *(_OWORD *)v36;
      v66 = *(_QWORD *)(v36 + 16);
      *(_DWORD *)(v36 + 16) = 0;
      *(_DWORD *)(v36 + 20) = 15;
      *(_BYTE *)v36 = 0;
      LOBYTE(v70) = 82;
      sub_43FC50(Src, *(v61 - 1), 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v58 - 1;
      v37 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 83;
      v38 = sub_415C00(v37, 0, "S:s", 3u);
      v66 = 0;
      *(_OWORD *)Src = *(_OWORD *)v38;
      v66 = *(_QWORD *)(v38 + 16);
      *(_DWORD *)(v38 + 16) = 0;
      *(_DWORD *)(v38 + 20) = 15;
      *(_BYTE *)v38 = 0;
      LOBYTE(v70) = 84;
      sub_43FC50(Src, *v61, 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v58;
      v39 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 85;
      v40 = sub_415C00(v39, 0, "S:s", 3u);
      sub_402650(v40);
      LOBYTE(v70) = 86;
      sub_43FC50(Src, v61[1], 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v30;
      v41 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 87;
      v42 = sub_415C00(v41, 0, "S:s", 3u);
      sub_402650(v42);
      LOBYTE(v70) = 88;
      sub_43FC50(Src, v61[2], 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v62[1] = v58 + 2;
      v43 = (void *)sub_4023C0(v64, (int)&v62[1]);
      LOBYTE(v70) = 89;
      v44 = sub_415C00(v43, 0, "S:s", 3u);
      sub_402650(v44);
      v56 |= 0x7FEu;
      v46 = v61[3];
      LOBYTE(v70) = 90;
      sub_43FC50(Src, v46, 0);
      sub_4045E0(Src);
      LOBYTE(v70) = 20;
      sub_4045E0(v64);
      v59 += 120;
      v23 = v58 + 5;
      v61 += 5;
      v58 = v23;
    }
    while ( v23 < 32 );
    v66 = 0xF00000000LL;
    LOBYTE(Src[0]) = 0;
    sub_4012B0(Src, "S:b0", 4u);
    v10 = this;
    LOBYTE(v70) = 91;
    sub_43FC50(Src, *((_DWORD *)this + 5839), 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Src);
    v66 = 0xF00000000LL;
    LOBYTE(Src[0]) = 0;
    sub_4012B0(Src, "S:b1", 4u);
    v47 = *((_DWORD *)this + 5840);
    LOBYTE(v70) = 92;
    sub_43FC50(Src, v47, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Src);
    v66 = 0xF00000000LL;
    LOBYTE(Src[0]) = 0;
    sub_4012B0(Src, "S:b2", 4u);
    v48 = *((_DWORD *)this + 5841);
    LOBYTE(v70) = 93;
    sub_43FC50(Src, v48, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Src);
    v66 = 0xF00000000LL;
    LOBYTE(Src[0]) = 0;
    sub_4012B0(Src, "S:b3", 4u);
    v49 = *((_DWORD *)this + 5842);
    LOBYTE(v70) = 94;
    sub_43FC50(Src, v49, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Src);
    v66 = 0xF00000000LL;
    LOBYTE(Src[0]) = 0;
    sub_4012B0(Src, "S:b4", 4u);
    v50 = *((_DWORD *)this + 5843);
    LOBYTE(v70) = 95;
    sub_43FC50(Src, v50, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Src);
    v66 = 0xF00000000LL;
    LOBYTE(Src[0]) = 0;
    sub_4012B0(Src, "S:b5", 4u);
    v51 = *((_DWORD *)this + 5844);
    LOBYTE(v70) = 96;
    sub_43FC50(Src, v51, 0);
    LOBYTE(v70) = 20;
    sub_4045E0(Src);
    sub_41B550(v54);
  }
  sub_415E80(v54);
  if ( *((_BYTE *)v10 + 23380) )
    sub_41A410(v10);
  return v10;
}

