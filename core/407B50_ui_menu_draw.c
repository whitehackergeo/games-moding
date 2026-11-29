/* ---- sub_407B50 @ 0x407b50 size 0x6b61 ---- */
void __fastcall sub_407B50(char *a1, int a2, int a3, int a4)
{
  char *v4; // ebx
  float v5; // xmm0_4
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  float v12; // xmm0_4
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  int v16; // eax
  void *v17; // eax
  int v18; // eax
  int v19; // eax
  int m; // esi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int n; // esi
  int v25; // eax
  int v26; // eax
  int ii; // esi
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int jj; // esi
  int v32; // eax
  int v33; // eax
  int kk; // esi
  int v35; // eax
  int v36; // eax
  void *v37; // esi
  int v38; // esi
  int v39; // esi
  int v40; // esi
  int v41; // esi
  int j; // esi
  int v43; // eax
  int v44; // eax
  int k; // esi
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  bool v52; // zf
  void *v53; // eax
  void *v54; // eax
  char *v55; // ecx
  void *v56; // eax
  void *v57; // eax
  char *v58; // ecx
  float v59; // xmm0_4
  int v60; // edx
  void *v61; // eax
  float v62; // xmm1_4
  int v63; // eax
  float v64; // xmm0_4
  int v65; // edx
  void *v66; // eax
  float v67; // xmm0_4
  int v68; // eax
  float v69; // xmm0_4
  float v70; // xmm0_4
  float v71; // xmm0_4
  int v72; // ecx
  char *v73; // edx
  _DWORD *v74; // eax
  float v75; // xmm0_4
  float v76; // xmm0_4
  float v77; // xmm0_4
  int v78; // eax
  int v79; // edx
  void *v80; // eax
  float v81; // xmm0_4
  int v82; // ecx
  char *v83; // edx
  float v84; // xmm0_4
  float v85; // xmm0_4
  float v86; // xmm0_4
  int v87; // eax
  float v88; // xmm0_4
  float v89; // xmm0_4
  int v90; // eax
  int *v91; // esi
  int mm; // ebx
  int v93; // eax
  int v94; // eax
  int v95; // eax
  unsigned int v96; // eax
  int v97; // eax
  void *v98; // eax
  int v99; // eax
  void *v100; // eax
  int v101; // eax
  void *v102; // eax
  int v103; // eax
  int v104; // eax
  int v105; // eax
  float v106; // xmm0_4
  int v107; // eax
  int v108; // eax
  void *v109; // eax
  int v110; // eax
  int v111; // eax
  int v112; // eax
  int v113; // eax
  int v114; // esi
  int v115; // eax
  void *v116; // eax
  char *v117; // edx
  void *v118; // eax
  int v119; // ecx
  int v120; // eax
  int v121; // eax
  double v122; // xmm1_8
  double v123; // xmm0_8
  double v124; // xmm1_8
  char *v125; // eax
  int v126; // eax
  double v127; // xmm1_8
  double v128; // xmm0_8
  int v129; // eax
  char *v130; // eax
  char v131; // bl
  int i; // esi
  int v133; // eax
  void *v134; // eax
  int v135; // ecx
  int v136; // eax
  void *v137; // eax
  void *v138; // eax
  int v139; // eax
  int v140; // ecx
  int v141; // ecx
  void *v142; // eax
  __m128i v143; // xmm0
  float v144; // xmm1_4
  __m128i v145; // xmm0
  int v146; // eax
  float v147; // xmm1_4
  int v148; // eax
  int v149; // eax
  int v150; // eax
  int v151; // edx
  int v152; // ecx
  int v153; // eax
  float v154; // xmm0_4
  int v155; // eax
  float v156; // xmm0_4
  int v157; // eax
  void *v158; // eax
  int v159; // eax
  int *v160; // ecx
  int v161; // eax
  int v162; // eax
  int v163; // eax
  int v164; // eax
  int v165; // eax
  float v166; // xmm0_4
  int v167; // eax
  int v168; // eax
  void *v169; // eax
  float v170; // xmm0_4
  int v171; // eax
  int v172; // eax
  void *v173; // eax
  int v174; // eax
  float v175; // xmm0_4
  int v176; // eax
  float v177; // xmm0_4
  void *v178; // esi
  void *v179; // eax
  void *v180; // eax
  float v181; // xmm0_4
  int v182; // eax
  float v183; // xmm0_4
  void *v184; // esi
  void *v185; // eax
  void *v186; // eax
  int v187; // eax
  float v188; // xmm0_4
  float v189; // xmm0_4
  float v190; // xmm0_4
  float v191; // xmm0_4
  void *v192; // esi
  void *v193; // eax
  void *v194; // eax
  float v195; // xmm1_4
  float v196; // xmm0_4
  void *v197; // esi
  void *v198; // eax
  void *v199; // eax
  float v200; // xmm0_4
  void *v201; // esi
  void *v202; // eax
  void *v203; // eax
  void *v204; // esi
  void *v205; // eax
  void *v206; // eax
  int v207; // eax
  int v208; // eax
  void *v209; // [esp-30h] [ebp-4E4h]
  int v210; // [esp-2Ch] [ebp-4E0h]
  void *v211; // [esp-28h] [ebp-4DCh] BYREF
  int v212; // [esp-24h] [ebp-4D8h]
  void *v213; // [esp-20h] [ebp-4D4h]
  int v214; // [esp-1Ch] [ebp-4D0h]
  int v215; // [esp-18h] [ebp-4CCh]
  int v216; // [esp-14h] [ebp-4C8h]
  char *v217; // [esp-10h] [ebp-4C4h] BYREF
  char *v218; // [esp-Ch] [ebp-4C0h] BYREF
  void *v219; // [esp-8h] [ebp-4BCh] BYREF
  int v220; // [esp-4h] [ebp-4B8h]
  void *Block[2]; // [esp+0h] [ebp-4B4h] BYREF
  int v222; // [esp+8h] [ebp-4ACh]
  int v223; // [esp+Ch] [ebp-4A8h]
  __int64 v224; // [esp+10h] [ebp-4A4h]
  int v225; // [esp+18h] [ebp-49Ch]
  void *v226; // [esp+30h] [ebp-484h]
  _DWORD *v227; // [esp+34h] [ebp-480h]
  int v228; // [esp+38h] [ebp-47Ch] BYREF
  _BYTE v229[5]; // [esp+3Fh] [ebp-475h] BYREF
  int v230; // [esp+44h] [ebp-470h]
  int v231; // [esp+48h] [ebp-46Ch]
  void *Src; // [esp+4Ch] [ebp-468h]
  void *v233; // [esp+50h] [ebp-464h] BYREF
  int v234[6]; // [esp+54h] [ebp-460h] BYREF
  int v235[6]; // [esp+6Ch] [ebp-448h] BYREF
  _BYTE v236[24]; // [esp+84h] [ebp-430h] BYREF
  int v237[6]; // [esp+9Ch] [ebp-418h] BYREF
  int v238[6]; // [esp+B4h] [ebp-400h] BYREF
  _BYTE v239[24]; // [esp+CCh] [ebp-3E8h] BYREF
  int v240[6]; // [esp+E4h] [ebp-3D0h] BYREF
  int v241[6]; // [esp+FCh] [ebp-3B8h] BYREF
  _BYTE v242[24]; // [esp+114h] [ebp-3A0h] BYREF
  int v243[6]; // [esp+12Ch] [ebp-388h] BYREF
  _BYTE v244[24]; // [esp+144h] [ebp-370h] BYREF
  int v245[6]; // [esp+15Ch] [ebp-358h] BYREF
  _BYTE v246[24]; // [esp+174h] [ebp-340h] BYREF
  int v247[6]; // [esp+18Ch] [ebp-328h] BYREF
  _BYTE v248[24]; // [esp+1A4h] [ebp-310h] BYREF
  int v249[6]; // [esp+1BCh] [ebp-2F8h] BYREF
  int v250[6]; // [esp+1D4h] [ebp-2E0h] BYREF
  int v251[6]; // [esp+1ECh] [ebp-2C8h] BYREF
  int v252[6]; // [esp+204h] [ebp-2B0h] BYREF
  int v253[6]; // [esp+21Ch] [ebp-298h] BYREF
  _BYTE v254[24]; // [esp+234h] [ebp-280h] BYREF
  int v255[6]; // [esp+24Ch] [ebp-268h] BYREF
  _BYTE v256[24]; // [esp+264h] [ebp-250h] BYREF
  _BYTE v257[24]; // [esp+27Ch] [ebp-238h] BYREF
  int v258[6]; // [esp+294h] [ebp-220h] BYREF
  _BYTE v259[24]; // [esp+2ACh] [ebp-208h] BYREF
  int v260[6]; // [esp+2C4h] [ebp-1F0h] BYREF
  int v261[6]; // [esp+2DCh] [ebp-1D8h] BYREF
  int v262[6]; // [esp+2F4h] [ebp-1C0h] BYREF
  int v263[6]; // [esp+30Ch] [ebp-1A8h] BYREF
  int v264[6]; // [esp+324h] [ebp-190h] BYREF
  _BYTE v265[24]; // [esp+33Ch] [ebp-178h] BYREF
  int v266[6]; // [esp+354h] [ebp-160h] BYREF
  int v267[6]; // [esp+36Ch] [ebp-148h] BYREF
  int v268[6]; // [esp+384h] [ebp-130h] BYREF
  int v269[6]; // [esp+39Ch] [ebp-118h] BYREF
  int v270[6]; // [esp+3B4h] [ebp-100h] BYREF
  int v271[6]; // [esp+3CCh] [ebp-E8h] BYREF
  int v272[6]; // [esp+3E4h] [ebp-D0h] BYREF
  _BYTE v273[24]; // [esp+3FCh] [ebp-B8h] BYREF
  int v274[6]; // [esp+414h] [ebp-A0h] BYREF
  int v275[6]; // [esp+42Ch] [ebp-88h] BYREF
  _BYTE v276[24]; // [esp+444h] [ebp-70h] BYREF
  int v277[6]; // [esp+45Ch] [ebp-58h] BYREF
  _BYTE v278[24]; // [esp+474h] [ebp-40h] BYREF
  int v279[6]; // [esp+48Ch] [ebp-28h] BYREF
  int v280; // [esp+4B0h] [ebp-4h]

  v4 = a1;
  v233 = a1;
  v5 = *((float *)a1 + 94);
  v6 = a4;
  v231 = a4;
  if ( v5 <= 1.0 || *((int *)a1 + 96) < 300 )
  {
    v150 = *((_DWORD *)a1 + 5417);
    if ( v150 > -1 )
    {
      if ( a1[22321] )
      {
        if ( *((_DWORD *)a1 + 5581) == 1 )
        {
          sub_402690(a1 + 21916);
          v151 = *(_DWORD *)(a3 + 588) + sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), 1) / 2;
          *((_DWORD *)v4 + 111) = v151;
          sub_40F720(
            a3,
            *(_DWORD *)(a3 + 8) - v151,
            (int)(float)(25.0 - (float)(*((float *)v4 + 5436) * 8.0)),
            *(_DWORD *)(a3 + 8) + v151,
            (int)(float)((float)*(int *)(a3 + 312) - (float)(*((float *)v4 + 5436) * 8.0)),
            1);
          sub_402690(v4 + 21892);
          sub_422C90(
            0,
            (int)(float)((float)*(int *)(a3 + 628) - (float)(*((float *)v4 + 5436) * 8.0)),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            255,
            255,
            255,
            1);
          sub_402690(v4 + 21916);
          sub_422C90(
            0,
            (int)(float)((float)(*(_DWORD *)(a3 + 628) + *(_DWORD *)(a3 + 132)) - (float)(*((float *)v4 + 5436) * 8.0)),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            255,
            255,
            255,
            1);
        }
        sub_40E750(a3, *(_DWORD *)(a3 + 4828), *(_DWORD *)(a3 + 4) - *(_DWORD *)(a3 + 124), v4[43]);
        sub_40F260(
          a3,
          *(_DWORD *)a3 - *(_DWORD *)(a3 + 112) - *(_DWORD *)(a3 + 4828),
          *(_DWORD *)(a3 + 4) - *(_DWORD *)(a3 + 124),
          (unsigned __int8)v4[44]);
        return;
      }
      sub_4389C0(255, 255, 255);
      if ( *((float *)v4 + 2669) > 0.0 )
      {
        *((_DWORD *)v4 + 111) = 0;
        v152 = 0;
        v153 = *((_DWORD *)v4 + 2670);
        if ( v153 == 1 )
        {
          v225 = 2;
          sub_402720(Block, "LINE");
          v152 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) + *(_DWORD *)(a3 + 628);
          *((_DWORD *)v4 + 111) = v152;
          v153 = *((_DWORD *)v4 + 2670);
        }
        if ( v153 == 2 )
        {
          v225 = 2;
          sub_402720(Block, "TRIANGLE");
          v152 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) + *(_DWORD *)(a3 + 628);
          *((_DWORD *)v4 + 111) = v152;
          v153 = *((_DWORD *)v4 + 2670);
        }
        if ( v153 == 3 )
        {
          v225 = 2;
          sub_402720(Block, "SQUARE");
          v152 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) + *(_DWORD *)(a3 + 628);
          *((_DWORD *)v4 + 111) = v152;
          v153 = *((_DWORD *)v4 + 2670);
        }
        if ( v153 == 4 )
        {
          v225 = 2;
          sub_402720(Block, "PENTAGON");
          v152 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) + *(_DWORD *)(a3 + 628);
          *((_DWORD *)v4 + 111) = v152;
          v153 = *((_DWORD *)v4 + 2670);
        }
        if ( v153 == 5 )
        {
          v225 = 2;
          sub_402720(Block, "HEXAGON");
          v152 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) + *(_DWORD *)(a3 + 628);
          *((_DWORD *)v4 + 111) = v152;
        }
        *((_DWORD *)v4 + 111) = v152 + *(_DWORD *)(a3 + 8536);
        v52 = *((_DWORD *)v4 + 5576) == 11;
        v154 = *((float *)v4 + 2669) * 0.125;
        v225 = 0;
        v155 = (int)v154;
        if ( v52 )
        {
          if ( (v155 & 1) == 0 )
          {
            v224 = 0xFF000000FFLL;
            v223 = 255;
            sub_402720(&v218, "LEVEL UP");
            sub_422C90(
              *(_DWORD *)(a3 + 568) + *(_DWORD *)(a3 + 8536),
              *(_DWORD *)(a3 + 524),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_414FA0(&v217, *((_DWORD *)v4 + 2670));
            sub_41C400(
              *(_DWORD *)(a3 + 568) + *(_DWORD *)(a3 + 8536),
              *(_DWORD *)(a3 + 636),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
LABEL_315:
            v233 = (void *)((int)*((float *)v4 + 2629) / 60);
            v163 = sub_4023C0(v246, (int)&v233);
            sub_404940(v163);
            sub_4045E0(v246);
            v164 = *((_DWORD *)v4 + 108);
            if ( v164 != *(_DWORD *)(a3 + 8936) )
            {
              *(_DWORD *)(a3 + 8936) = v164;
              *(_DWORD *)(a3 + 73880) = -1;
            }
            v165 = *(_DWORD *)(a3 + 192) * (*((_DWORD *)v4 + 108) - 1);
            v225 = 255;
            v224 = 0xFF000000FFLL;
            *((_DWORD *)v4 + 111) = v165;
            if ( *((_DWORD *)v4 + 5576) == 11 )
            {
              if ( v4[21752] )
                v218 = "HYPER MODE";
              else
                v218 = "TIME";
              sub_402720(&v219, v218);
              sub_422EE0(
                *(_DWORD *)a3
              + *(_DWORD *)(a3 + 4668)
              - *(_DWORD *)(a3 + 5200)
              - *(_DWORD *)(a3 + 8536)
              - *((_DWORD *)v4 + 111),
                *(_DWORD *)(a3 + 524),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 2;
              v224 = 215;
              v223 = 215;
              v222 = 215;
              sub_402690(v4 + 416);
              sub_422E20(
                *(_DWORD *)(a3 + 4828)
              + *(_DWORD *)a3
              + *(_DWORD *)(a3 + 4644)
              - *(_DWORD *)(a3 + 8536)
              - *(_DWORD *)(a3 + 5240),
                *(_DWORD *)(a3 + 524),
                v217,
                (int)v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SBYTE4(v224),
                v225);
              v166 = *((float *)v4 + 2629);
              v225 = 0;
              v224 = 0xD7000000D7LL;
              v223 = 215;
              v167 = sub_4311C0(v166, 60);
              v168 = sub_424990(v244, v167);
              v280 = 22;
              v169 = (void *)sub_402500(v245, v168);
              LOBYTE(v280) = 23;
              sub_401BF0((int)&v218, ":", v169);
              sub_422C90(
                *(_DWORD *)(a3 + 4828)
              + *(_DWORD *)a3
              + *(_DWORD *)(a3 + 4660)
              - *(_DWORD *)(a3 + 8536)
              - *(_DWORD *)(a3 + 5240),
                *(_DWORD *)(a3 + 616) + *(_DWORD *)(a3 + 8512),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              sub_4045E0(v245);
              sub_4045E0(v244);
            }
            else
            {
              if ( v4[21752] )
                v218 = "HYPER MODE";
              else
                v218 = "TIME";
              sub_402720(&v219, v218);
              sub_422EE0(
                *(_DWORD *)a3
              + *(_DWORD *)(a3 + 4668)
              - *(_DWORD *)(a3 + 5160)
              - *(_DWORD *)(a3 + 8536)
              - *((_DWORD *)v4 + 111),
                *(_DWORD *)(a3 + 524),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 2;
              v224 = 215;
              v223 = 215;
              v222 = 215;
              sub_402690(v4 + 416);
              sub_422E20(
                *(_DWORD *)(a3 + 4828)
              + *(_DWORD *)a3
              + *(_DWORD *)(a3 + 4644)
              - *(_DWORD *)(a3 + 8536)
              - *(_DWORD *)(a3 + 5200),
                *(_DWORD *)(a3 + 524),
                v217,
                (int)v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SBYTE4(v224),
                v225);
              v170 = *((float *)v4 + 2629);
              v225 = 0;
              v224 = 0xD7000000D7LL;
              v223 = 215;
              v171 = sub_4311C0(v170, 60);
              v172 = sub_424990(v242, v171);
              v280 = 24;
              v173 = (void *)sub_402500(v243, v172);
              LOBYTE(v280) = 25;
              sub_401BF0((int)&v218, ":", v173);
              sub_422C90(
                *(_DWORD *)(a3 + 4828)
              + *(_DWORD *)a3
              + *(_DWORD *)(a3 + 4660)
              - *(_DWORD *)(a3 + 8536)
              - *(_DWORD *)(a3 + 5200),
                *(_DWORD *)(a3 + 596) + *(_DWORD *)(a3 + 8512),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              sub_4045E0(v243);
              sub_4045E0(v242);
            }
            return;
          }
          v224 = 0xA4000000A4LL;
          v223 = 164;
          sub_402720(&v218, "LEVEL UP");
          sub_422C90(
            *(_DWORD *)(a3 + 568) + *(_DWORD *)(a3 + 8536),
            *(_DWORD *)(a3 + 524),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 2;
          v224 = 164;
          v223 = 164;
          v222 = 164;
          sub_414FA0(&v217, *((_DWORD *)v4 + 2670));
          v216 = *(_DWORD *)(a3 + 636);
        }
        else
        {
          if ( (v155 & 1) != 0 )
          {
            v224 = 0xA4000000A4LL;
            v223 = 164;
            sub_402720(&v218, "LEVEL UP");
            sub_422C90(
              *(_DWORD *)(a3 + 568) + *(_DWORD *)(a3 + 8536),
              *(_DWORD *)(a3 + 524),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 164;
            v223 = 164;
            v222 = 164;
          }
          else
          {
            v224 = 0xFF000000FFLL;
            v223 = 255;
            sub_402720(&v218, "LEVEL UP");
            sub_422C90(
              *(_DWORD *)(a3 + 568) + *(_DWORD *)(a3 + 8536),
              *(_DWORD *)(a3 + 524),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
          }
          sub_414FA0(&v217, *((_DWORD *)v4 + 2670));
          v216 = *(_DWORD *)(a3 + 604);
        }
        sub_41C400(
          *(_DWORD *)(a3 + 568) + *(_DWORD *)(a3 + 8536),
          v216,
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        goto LABEL_315;
      }
      v156 = *((float *)v4 + 2667);
      if ( v156 > 0.0 )
      {
        v225 = 2;
        HIDWORD(v224) = 0;
        if ( ((int)(float)(v156 * 0.125) & 1) != 0 )
        {
          LODWORD(v224) = 164;
          v223 = 164;
          v222 = 164;
        }
        else
        {
          LODWORD(v224) = 255;
          v223 = 255;
          v222 = 255;
        }
        sub_402720(&v217, "NEW RECORD");
        sub_41C400(
          *(_DWORD *)(a3 + 8536) + *(_DWORD *)(a3 + 568),
          *(_DWORD *)(a3 + 524),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        goto LABEL_315;
      }
      if ( *((int *)v4 + 2670) < 5 )
      {
        v161 = sub_414FA0(v247, *((_DWORD *)v4 + 2671));
        sub_404940(v161);
        v160 = v247;
      }
      else
      {
        v157 = 2658;
        if ( v4[21752] )
          v157 = 2661;
        if ( (float)*(int *)&v4[4 * *((_DWORD *)v4 + 5417) + 4 * v157] == *((float *)v4 + 2629) )
        {
          sub_4012B0(v4 + 416, "NEW RECORD", 0xAu);
          *((_DWORD *)v4 + 5452) = 0;
          *((_DWORD *)v4 + 5453) = *((_DWORD *)v4 + 2629);
LABEL_314:
          sub_402690((void *)(a3 + 24 * *((_DWORD *)v4 + 110) + 73884));
          v162 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), 1);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          *((_DWORD *)v4 + 112) = v162;
          sub_402690(v4 + 416);
          sub_422C90(
            (int)(float)((float)((float)*(int *)(a3 + 568) + *((float *)v4 + 2668)) + (float)*(int *)(a3 + 8536)),
            *(_DWORD *)(a3 + 524),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          goto LABEL_315;
        }
        v158 = (void *)sub_414620(v248, a4);
        v280 = 21;
        v159 = sub_401BF0((int)v249, "BEST: ", v158);
        sub_404940(v159);
        sub_4045E0(v249);
        v280 = -1;
        v160 = (int *)v248;
      }
      sub_4045E0(v160);
      goto LABEL_314;
    }
    if ( v150 != -2 )
      return;
    if ( !a1[23380] )
    {
      nullsub_1(*((_DWORD *)a1 + 5576) == 11, *(_DWORD *)(a3 + 296), *(_DWORD *)(a3 + 300) - *((_DWORD *)a1 + 5593), 0);
      sub_402690(v4 + 22084);
      sub_422C90(
        *(_DWORD *)(a3 + 304) + *(_DWORD *)(a3 + 8516),
        *(_DWORD *)(a3 + 308) - *((_DWORD *)v4 + 5593),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        255,
        255,
        255,
        0);
    }
    *((_DWORD *)v4 + 112) = 0;
    v174 = *((_DWORD *)v4 + 5433);
    switch ( v174 )
    {
      case 0:
        v175 = 196.0 - *(float *)(a4 + 48);
        v225 = 2;
        v224 = 64;
        v176 = (int)v175;
        v177 = 255.0 - *(float *)(a4 + 48);
        v223 = v176;
        v222 = (int)v177;
        sub_402720(&v217, "HEXAGON");
        sub_41C400(
          *(_DWORD *)(a3 + 8532) + *(_DWORD *)(a3 + 136),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        v225 = 0;
        v224 = 0xA4000000A4LL;
        v223 = 164;
        sub_402720(&v218, "DIFFICULTY:");
        sub_422C90(
          *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 0;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402720(&v218, "HARD");
        sub_422C90(
          *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 0;
        v224 = 0xA4000000A4LL;
        v223 = 164;
        if ( v4[23380] )
        {
          sub_402720(&v218, "TOP SCORE:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          v178 = (void *)sub_405660(v239, *((_DWORD *)v4 + 5803), a4);
          v280 = 26;
          v179 = (void *)sub_401B30(v240, v4 + 22492, " (");
          LOBYTE(v280) = 27;
          v180 = (void *)sub_401A50((int)v241, v179, v178);
          LOBYTE(v280) = 28;
          sub_401AD0((int)&v218, v180, ")");
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          sub_4045E0(v241);
          sub_4045E0(v240);
          v280 = -1;
          sub_4045E0(v239);
        }
        else
        {
          sub_402720(&v218, "BEST TIME:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          sub_4148F0(&v218, 0, a4);
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
        }
        goto LABEL_375;
      case 5:
        v181 = 255.0 - *(float *)(a4 + 48);
        v225 = 2;
        v224 = 64;
        v182 = (int)v181;
        v183 = 196.0 - *(float *)(a4 + 48);
        v223 = v182;
        v222 = (int)v183;
        sub_402720(&v217, "HEXAGONER");
        sub_41C400(
          *(_DWORD *)(a3 + 8532) + *(_DWORD *)(a3 + 136),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        v225 = 0;
        v224 = 0xA4000000A4LL;
        v223 = 164;
        sub_402720(&v218, "DIFFICULTY:");
        sub_422C90(
          *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 0;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402720(&v218, "HARDER");
        sub_422C90(
          *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 0;
        v224 = 0xA4000000A4LL;
        v223 = 164;
        if ( v4[23380] )
        {
          sub_402720(&v218, "TOP SCORE:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          v184 = (void *)sub_405660(v236, *((_DWORD *)v4 + 5808), a4);
          v280 = 29;
          v185 = (void *)sub_401B30(v237, v4 + 22612, " (");
          LOBYTE(v280) = 30;
          v186 = (void *)sub_401A50((int)v238, v185, v184);
          LOBYTE(v280) = 31;
          sub_401AD0((int)&v218, v186, ")");
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          sub_4045E0(v238);
          sub_4045E0(v237);
          v280 = -1;
          sub_4045E0(v236);
        }
        else
        {
          sub_402720(&v218, "BEST TIME:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          sub_4148F0(&v218, 1, a4);
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
        }
        goto LABEL_375;
      case 4:
        v187 = (int)(float)((float)(*(float *)(a4 + 52) - (float)sub_4311C0(*(float *)(a4 + 52), 16)) * 0.0625);
        *((_DWORD *)v4 + 111) = v187;
        if ( !v187 )
        {
          v188 = 255.0 - *(float *)(a4 + 48);
          v225 = 2;
          v224 = 64;
          v223 = (int)v188;
          v222 = (int)v188;
          sub_402720(&v217, "HEXAGONEST");
          sub_41C400(
            *(_DWORD *)(a3 + 136) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
            v217,
            (int)v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SBYTE4(v224),
            v225);
          v187 = *((_DWORD *)v4 + 111);
        }
        if ( v187 == 1 )
        {
          v189 = 255.0 - *(float *)(a4 + 48);
          v225 = 2;
          HIDWORD(v224) = 0;
          LODWORD(v224) = (int)v189;
          v223 = (int)v189;
          v222 = 64;
          sub_402720(&v217, "HEXAGONEST");
          sub_41C400(
            *(_DWORD *)(a3 + 136) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
            v217,
            (int)v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SBYTE4(v224),
            v225);
          v187 = *((_DWORD *)v4 + 111);
        }
        if ( v187 == 2 )
        {
          v190 = 255.0 - *(float *)(a4 + 48);
          v225 = 2;
          HIDWORD(v224) = 0;
          LODWORD(v224) = (int)v190;
          v223 = 64;
          v222 = (int)v190;
          sub_402720(&v217, "HEXAGONEST");
          sub_41C400(
            *(_DWORD *)(a3 + 136) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
            v217,
            (int)v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SBYTE4(v224),
            v225);
          v187 = *((_DWORD *)v4 + 111);
        }
        if ( v187 == 3 )
        {
          v191 = 255.0 - *(float *)(a4 + 48);
          v225 = 2;
          v224 = 64;
          v223 = (int)v191;
          v222 = 64;
          sub_402720(&v217, "HEXAGONEST");
          sub_41C400(
            *(_DWORD *)(a3 + 136) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
            v217,
            (int)v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SBYTE4(v224),
            v225);
        }
        v225 = 0;
        v224 = 0xA4000000A4LL;
        v223 = 164;
        sub_402720(&v218, "DIFFICULTY:");
        sub_422C90(
          *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 0;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402720(&v218, "HARDEST");
        sub_422C90(
          *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 0;
        v224 = 0xA4000000A4LL;
        v223 = 164;
        if ( v4[23380] )
        {
          sub_402720(&v218, "TOP SCORE:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          v192 = (void *)sub_405660(v278, *((_DWORD *)v4 + 5813), a4);
          v280 = 32;
          v193 = (void *)sub_401B30(v234, v4 + 22732, " (");
          LOBYTE(v280) = 33;
          v194 = (void *)sub_401A50((int)v235, v193, v192);
          LOBYTE(v280) = 34;
          sub_401AD0((int)&v218, v194, ")");
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          sub_4045E0(v235);
          sub_4045E0(v234);
          v280 = -1;
          sub_4045E0(v278);
        }
        else
        {
          sub_402720(&v218, "BEST TIME:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          sub_4148F0(&v218, 2, a4);
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
        }
        goto LABEL_375;
      case 3:
        if ( *((_DWORD *)v4 + 5420) == 1 )
        {
          v195 = *(float *)(a4 + 48) * 0.5;
          v225 = 2;
          HIDWORD(v224) = 0;
          v196 = 128.0 - *(float *)(a4 + 48);
          LODWORD(v224) = (int)(float)(255.0 - v195);
          v223 = (int)v196;
          v222 = 64;
          sub_402720(&v217, "HEXAGON");
          sub_41C400(
            *(_DWORD *)(a3 + 8532) + *(_DWORD *)(a3 + 136),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
            v217,
            (int)v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SBYTE4(v224),
            v225);
          v225 = 0;
          v224 = 0xA4000000A4LL;
          v223 = 164;
          sub_402720(&v218, "DIFFICULTY:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          sub_402720(&v218, "HARDESTER");
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xA4000000A4LL;
          v223 = 164;
          if ( v4[23380] )
          {
            sub_402720(&v218, "TOP SCORE:");
            sub_422C90(
              *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 0;
            v224 = 0xFF000000FFLL;
            v223 = 255;
            v197 = (void *)sub_405660(v276, *((_DWORD *)v4 + 5818), a4);
            v280 = 35;
            v198 = (void *)sub_401B30(v251, v4 + 22852, " (");
            LOBYTE(v280) = 36;
            v199 = (void *)sub_401A50((int)v277, v198, v197);
            LOBYTE(v280) = 37;
            sub_401AD0((int)&v218, v199, ")");
            sub_422C90(
              *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            sub_4045E0(v277);
            sub_4045E0(v251);
            v280 = -1;
            sub_4045E0(v276);
            v6 = v231;
          }
          else
          {
            sub_402720(&v218, "BEST TIME:");
            sub_422C90(
              *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 0;
            v224 = 0xFF000000FFLL;
            v223 = 255;
            sub_4148F0(&v218, 3, a4);
            sub_422C90(
              *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
          }
          v200 = 128.0 - *(float *)(v6 + 48);
          v225 = (int)(float)(255.0 - (float)(*(float *)(v6 + 48) * 0.5));
          HIDWORD(v224) = (int)v200;
          LODWORD(v224) = 64;
LABEL_367:
          sub_402720(&v219, "HYPER MODE");
          sub_422EE0(
            *(_DWORD *)a3 - *(_DWORD *)(a3 + 548),
            *(_DWORD *)(a3 + 116) - *(_DWORD *)(a3 + 548),
            v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
LABEL_375:
          if ( *((_DWORD *)v4 + 112) )
            return;
          v225 = 1;
          sub_402690(v4 + 21844);
          *((_DWORD *)v4 + 111) = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) / 2 + 40;
          if ( *((_DWORD *)v4 + 5433) != 1 || *((_DWORD *)v4 + 5422) != 1 )
          {
            v225 = 1;
            v224 = 0xFF000000FFLL;
            v223 = 255;
            sub_402690(v4 + 21844);
            sub_422C90(
              0,
              *(_DWORD *)(a3 + 120) + *(_DWORD *)(a3 + 588) + *(_DWORD *)(a3 + 8508),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v17 = v4 + 21820;
LABEL_382:
            v225 = 255;
            v224 = 0xFF000000FFLL;
            sub_402690(v17);
            v208 = *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516);
            v218 = *(char **)(a3 + 308);
            v63 = v208 - *(_DWORD *)(a3 + 548);
LABEL_383:
            v217 = (char *)v63;
            goto LABEL_384;
          }
          v225 = 1;
          v224 = 0;
          v223 = 0;
          sub_402690(v4 + 21844);
          sub_422C90(
            0,
            *(_DWORD *)(a3 + 120) + *(_DWORD *)(a3 + 588) + *(_DWORD *)(a3 + 8508),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0;
          sub_402690(v4 + 21820);
          sub_422EE0(
            *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - *(_DWORD *)(a3 + 548),
            *(_DWORD *)(a3 + 308),
            v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          if ( v4[23380] )
            return;
          v225 = 0;
          v224 = 0;
          v223 = 0;
          sub_402690(v4 + 22084);
          v149 = *(_DWORD *)(a3 + 308) - *((_DWORD *)v4 + 5593);
          goto LABEL_380;
        }
        break;
      case 2:
        if ( *((_DWORD *)v4 + 5421) == 1 )
        {
          v225 = *((_DWORD *)v4 + 5433);
          HIDWORD(v224) = 0;
          LODWORD(v224) = *(_DWORD *)(a3 + 9756);
          v223 = *(_DWORD *)(a3 + 9716);
          v222 = *(_DWORD *)(a3 + 9676);
          sub_402720(&v217, "HEXAGONER");
          sub_41C400(
            *(_DWORD *)(a3 + 8532) + *(_DWORD *)(a3 + 136),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
            v217,
            (int)v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SBYTE4(v224),
            v225);
          v225 = 0;
          v224 = 0xA4000000A4LL;
          v223 = 164;
          sub_402720(&v218, "DIFFICULTY:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          sub_402720(&v218, "HARDESTEST");
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xA4000000A4LL;
          v223 = 164;
          if ( v4[23380] )
          {
            sub_402720(&v218, "TOP SCORE:");
            sub_422C90(
              *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 0;
            v224 = 0xFF000000FFLL;
            v223 = 255;
            v201 = (void *)sub_405660(v273, *((_DWORD *)v4 + 5823), a4);
            v280 = 38;
            v202 = (void *)sub_401B30(v274, v4 + 22972, " (");
            LOBYTE(v280) = 39;
            v203 = (void *)sub_401A50((int)v275, v202, v201);
            LOBYTE(v280) = 40;
            sub_401AD0((int)&v218, v203, ")");
            sub_422C90(
              *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            sub_4045E0(v275);
            sub_4045E0(v274);
            v280 = -1;
            sub_4045E0(v273);
          }
          else
          {
            sub_402720(&v218, "BEST TIME:");
            sub_422C90(
              *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 0;
            v224 = 0xFF000000FFLL;
            v223 = 255;
            sub_4148F0(&v218, 4, a4);
            sub_422C90(
              *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
          }
          v225 = *(_DWORD *)(a3 + 9756);
          HIDWORD(v224) = *(_DWORD *)(a3 + 9716);
          LODWORD(v224) = *(_DWORD *)(a3 + 9676);
          sub_402720(&v219, "HYPER MODE");
          sub_422EE0(
            *(_DWORD *)a3 - *(_DWORD *)(a3 + 548),
            *(_DWORD *)(a3 + 116) - *(_DWORD *)(a3 + 548),
            v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          goto LABEL_375;
        }
        break;
      default:
        if ( v174 == 1 && *((_DWORD *)v4 + 5422) == 1 )
        {
          v225 = 2;
          HIDWORD(v224) = 0;
          LODWORD(v224) = *(_DWORD *)(a3 + 9756);
          v223 = *(_DWORD *)(a3 + 9716);
          v222 = *(_DWORD *)(a3 + 9676);
          sub_402720(&v217, "HEXAGONEST");
          sub_41C400(
            *(_DWORD *)(a3 + 8532) + *(_DWORD *)(a3 + 136),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
            v217,
            (int)v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SBYTE4(v224),
            v225);
          v225 = 0;
          v224 = 0xA4000000A4LL;
          v223 = 164;
          sub_402720(&v218, "DIFFICULTY:");
          sub_422C90(
            *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          sub_402720(&v218, "HARDESTESTEST");
          sub_422C90(
            *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 0;
          v224 = 0xA4000000A4LL;
          v223 = 164;
          if ( v4[23380] )
          {
            sub_402720(&v218, "TOP SCORE:");
            sub_422C90(
              *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 0;
            v224 = 0xFF000000FFLL;
            v223 = 255;
            v204 = (void *)sub_405660(v265, *((_DWORD *)v4 + 5828), a4);
            v280 = 41;
            v205 = (void *)sub_401B30(v270, v4 + 23092, " (");
            LOBYTE(v280) = 42;
            v206 = (void *)sub_401A50((int)v271, v205, v204);
            LOBYTE(v280) = 43;
            sub_401AD0((int)&v218, v206, ")");
            sub_422C90(
              *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            sub_4045E0(v271);
            sub_4045E0(v270);
            v280 = -1;
            sub_4045E0(v265);
          }
          else
          {
            sub_402720(&v218, "BEST TIME:");
            sub_422C90(
              *(_DWORD *)(a3 + 140) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 0;
            v224 = 0xFF000000FFLL;
            v223 = 255;
            sub_4148F0(&v218, 5, a4);
            sub_422C90(
              *(_DWORD *)(a3 + 144) + *(_DWORD *)(a3 + 8532),
              *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
          }
          v225 = *(_DWORD *)(a3 + 9756);
          HIDWORD(v224) = *(_DWORD *)(a3 + 9716);
          LODWORD(v224) = *(_DWORD *)(a3 + 9676);
          goto LABEL_367;
        }
        break;
    }
    v225 = 2;
    HIDWORD(v224) = 1;
    LODWORD(v224) = *(_DWORD *)(a3 + 9756);
    v223 = *(_DWORD *)(a3 + 9716);
    v222 = *(_DWORD *)(a3 + 9676);
    sub_402720(&v217, "LOCKED");
    sub_41C400(
      0,
      *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116),
      v217,
      (int)v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SBYTE4(v224),
      v225);
    v207 = *((_DWORD *)v4 + 5433);
    if ( v207 == 3 )
    {
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "COMPLETE HEXAGON TO UNLOCK");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v207 = *((_DWORD *)v4 + 5433);
    }
    if ( v207 == 2 )
    {
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "COMPLETE HEXAGONER TO UNLOCK");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v207 = *((_DWORD *)v4 + 5433);
    }
    if ( v207 == 1 )
    {
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "COMPLETE HEXAGONEST TO UNLOCK");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
    }
    v225 = 255;
    v224 = 0xFF000000FFLL;
    sub_402690(v4 + 21820);
    sub_422EE0(
      *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - *(_DWORD *)(a3 + 548),
      *(_DWORD *)(a3 + 308),
      v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SHIDWORD(v224),
      v225);
    *((_DWORD *)v4 + 112) = 1;
    goto LABEL_375;
  }
  v7 = *((_DWORD *)a1 + 5417);
  if ( v7 != -1 )
  {
    if ( v7 < 0 )
      return;
    if ( *((int *)a1 + 5584) > 0 )
    {
      if ( ((int)(float)(*(float *)(a4 + 48) * 0.0625) & 1) != 0 )
      {
        *((_DWORD *)a1 + 111) = 200;
        v94 = 200;
      }
      else
      {
        *((_DWORD *)a1 + 111) = 255;
        v94 = 255;
      }
      v225 = 2;
      v224 = (unsigned int)v94 | 0x100000000LL;
      v223 = v94;
      v222 = v94;
      sub_402720(&v217, "CONGRATULATIONS");
      sub_41C400(
        0,
        *(_DWORD *)(a3 + 8508) + *(_DWORD *)(a3 + 208),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v95 = *((_DWORD *)v4 + 5584);
      if ( v95 == 1 )
      {
        v225 = 1;
        HIDWORD(v224) = *((_DWORD *)v4 + 111);
        LODWORD(v224) = HIDWORD(v224);
        v223 = HIDWORD(v224);
        sub_402720(&v218, "LEVEL COMPLETE");
        sub_422C90(
          0,
          *(_DWORD *)(a3 + 8508) + *(_DWORD *)(a3 + 216) + *(_DWORD *)(a3 + 208),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        *((_DWORD *)v4 + 112) = *(_DWORD *)(a3 + 8508)
                              + *(_DWORD *)(a3 + 216)
                              + *(_DWORD *)(a3 + 208)
                              + *(_DWORD *)(a3 + 180)
                              - *(_DWORD *)(a3 + 524)
                              - *(_DWORD *)(a3 + 380);
        v96 = *((_DWORD *)v4 + 5417);
        if ( v4[21752] )
        {
          if ( v96 )
          {
            if ( v96 == 1 )
            {
              v99 = sub_405630(v4);
              v225 = 1;
              v228 = v99;
              HIDWORD(v224) = *((_DWORD *)v4 + 111);
              LODWORD(v224) = HIDWORD(v224);
              v223 = HIDWORD(v224);
              v100 = (void *)sub_4023C0(v261, (int)&v228);
              v280 = 9;
              sub_401AD0((int)&v218, v100, "/6 SIDES COMPLETE");
              sub_422C90(
                0,
                *((_DWORD *)v4 + 112),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v280 = -1;
              sub_4045E0(v261);
            }
            else if ( v96 == 2 )
            {
              v101 = sub_405630(v4);
              v225 = 1;
              v228 = v101;
              HIDWORD(v224) = *((_DWORD *)v4 + 111);
              LODWORD(v224) = HIDWORD(v224);
              v223 = HIDWORD(v224);
              v102 = (void *)sub_4023C0(v260, (int)&v228);
              v280 = 10;
              sub_401AD0((int)&v218, v102, "/6 SIDES COMPLETE");
              sub_422C90(
                0,
                *((_DWORD *)v4 + 112),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v280 = -1;
              sub_4045E0(v260);
            }
          }
          else
          {
            v97 = sub_405630(v4);
            v225 = 1;
            v228 = v97;
            HIDWORD(v224) = *((_DWORD *)v4 + 111);
            LODWORD(v224) = HIDWORD(v224);
            v223 = HIDWORD(v224);
            v98 = (void *)sub_4023C0(v262, (int)&v228);
            v280 = 8;
            sub_401AD0((int)&v218, v98, "/6 SIDES COMPLETE");
            sub_422C90(
              0,
              *((_DWORD *)v4 + 112),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v280 = -1;
            sub_4045E0(v262);
          }
        }
        else if ( v96 <= 2 )
        {
          v103 = *((_DWORD *)v4 + 111);
          v225 = 1;
          HIDWORD(v224) = v103;
          LODWORD(v224) = v103;
          v223 = v103;
          sub_402720(&v218, "A NEW HYPER MODE IS AVAILABLE");
          sub_422C90(
            0,
            *((_DWORD *)v4 + 112),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
        }
      }
      else if ( v95 == 2 )
      {
        v104 = *(_DWORD *)(a3 + 8508)
             + *(_DWORD *)(a3 + 208)
             + *(_DWORD *)(a3 + 180)
             + *(_DWORD *)(a3 + 216)
             - *(_DWORD *)(a3 + 132);
        v225 = 2;
        HIDWORD(v224) = 1;
        *((_DWORD *)v4 + 112) = v104;
        LODWORD(v224) = *((_DWORD *)v4 + 111);
        v223 = v224;
        v222 = v224;
        sub_402720(&v217, "GAME COMPLETE");
        sub_41C400(
          0,
          *((_DWORD *)v4 + 112),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
      }
      if ( *((float *)v4 + 5586) >= 60.0 )
      {
        v225 = 1;
        sub_402690(v4 + 21940);
        *((_DWORD *)v4 + 111) = *(_DWORD *)(a3 + 588)
                              + sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) / 2;
        v52 = *((_DWORD *)v4 + 5417) == 2;
        v225 = 1;
        if ( v52 )
        {
          v224 = 0;
          v223 = 0;
        }
        else
        {
          v224 = 0xFF000000FFLL;
          v223 = 255;
        }
        sub_402690(v4 + 21940);
        sub_422C90(
          0,
          *(_DWORD *)(a3 + 8508) + *(_DWORD *)(a3 + 220),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      return;
    }
    if ( !a1[23380] )
    {
      nullsub_1(
        *((_DWORD *)a1 + 5576) == 11,
        *(_DWORD *)(a3 + 296),
        (int)(float)((float)(*(_DWORD *)(a3 + 300) - *((_DWORD *)a1 + 5593)) - (float)(*((float *)a1 + 5436) * 15.0)),
        0);
      sub_402690(v4 + 22084);
      sub_422C90(
        *(_DWORD *)(a3 + 304) + *(_DWORD *)(a3 + 8516),
        (int)(float)((float)(*(_DWORD *)(a3 + 308) - *((_DWORD *)v4 + 5593)) - (float)(*((float *)v4 + 5436) * 15.0)),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        255,
        255,
        255,
        0);
    }
    v228 = sub_419D90((int)*((float *)v4 + 2629));
    v105 = sub_4023C0(v259, (int)&v228);
    sub_404940(v105);
    sub_4045E0(v259);
    v225 = 0;
    v224 = 0xFF000000FFLL;
    v223 = 255;
    sub_402720(&v218, "LAST");
    sub_422C90(
      (int)(float)((float)(*(_DWORD *)a3 - *(_DWORD *)(a3 + 1836) - *(_DWORD *)(a3 + 8544) - *(_DWORD *)(a3 + 248))
                 + (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
      *(_DWORD *)(a3 + 224),
      v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SHIDWORD(v224),
      v225);
    v225 = 2;
    v224 = 215;
    v223 = 215;
    v222 = 215;
    sub_402690(v4 + 416);
    sub_422E20(
      (int)(float)((float)(*(_DWORD *)a3 - *(_DWORD *)(a3 + 864) - *(_DWORD *)(a3 + 8544) - *(_DWORD *)(a3 + 260))
                 + (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
      *(_DWORD *)(a3 + 224) - *(_DWORD *)(a3 + 316),
      v217,
      (int)v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SBYTE4(v224),
      v225);
    v106 = *((float *)v4 + 2629);
    v225 = 0;
    v224 = 0xD7000000D7LL;
    v223 = 215;
    v107 = sub_4311C0(v106, 60);
    v108 = sub_424990(v257, v107);
    v280 = 11;
    v109 = (void *)sub_402500(v258, v108);
    LOBYTE(v280) = 12;
    sub_401BF0((int)&v218, ":", v109);
    sub_422C90(
      (int)(float)((float)(*(_DWORD *)a3 - *(_DWORD *)(a3 + 848) - *(_DWORD *)(a3 + 8544) - *(_DWORD *)(a3 + 260))
                 + (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
      *(_DWORD *)(a3 + 8512) + *(_DWORD *)(a3 + 188) + *(_DWORD *)(a3 + 224) - *(_DWORD *)(a3 + 316),
      v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SHIDWORD(v224),
      v225);
    sub_4045E0(v258);
    v280 = -1;
    sub_4045E0(v257);
    if ( v4[23380] && *((int *)v4 + 5847) > -1 )
    {
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      v217 = "NEW HIGH SCORE";
    }
    else
    {
      v110 = 2658;
      if ( v4[21752] )
        v110 = 2661;
      if ( (float)*(int *)&v4[4 * *((_DWORD *)v4 + 5417) + 4 * v110] != *((float *)v4 + 2629) )
      {
        v228 = sub_419D90(*(_DWORD *)&v4[4 * *((_DWORD *)v4 + 5417) + 4 * v110]);
        v111 = sub_4023C0(v256, (int)&v228);
        sub_404940(v111);
        sub_4045E0(v256);
        v225 = 0;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402720(&v218, "BEST");
        sub_422C90(
          (int)(float)((float)(*(_DWORD *)a3 - *(_DWORD *)(a3 + 1708) - *(_DWORD *)(a3 + 8544) - *(_DWORD *)(a3 + 248))
                     + (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
          *(_DWORD *)(a3 + 232),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 2;
        v224 = 215;
        v223 = 215;
        v222 = 215;
        sub_402690(v4 + 416);
        sub_422E20(
          (int)(float)((float)(*(_DWORD *)a3 - *(_DWORD *)(a3 + 744) - *(_DWORD *)(a3 + 8544) - *(_DWORD *)(a3 + 260))
                     + (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
          *(_DWORD *)(a3 + 232) - *(_DWORD *)(a3 + 316),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        v112 = 2658;
        if ( v4[21752] )
          v112 = 2661;
        v113 = *((_DWORD *)v4 + 5417) + v112;
        v225 = 0;
        v224 = 0xD7000000D7LL;
        v114 = *(_DWORD *)&v4[4 * v113];
        v223 = 215;
        v222 = v114 % 60;
        v6 = v231;
        v115 = sub_424990(v254, v222);
        v280 = 13;
        v116 = (void *)sub_402500(v255, v115);
        LOBYTE(v280) = 14;
        sub_401BF0((int)&v218, ":", v116);
        sub_422C90(
          (int)(float)((float)(*(_DWORD *)a3 - *(_DWORD *)(a3 + 728) - *(_DWORD *)(a3 + 8544) - *(_DWORD *)(a3 + 260))
                     + (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
          *(_DWORD *)(a3 + 8512) + *(_DWORD *)(a3 + 188) + *(_DWORD *)(a3 + 232) - *(_DWORD *)(a3 + 316),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        sub_4045E0(v255);
        v280 = -1;
        sub_4045E0(v254);
        goto LABEL_242;
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      v217 = "NEW RECORD";
    }
    sub_402720(&v218, v217);
    sub_422C90(
      (int)(float)((float)(*(_DWORD *)a3 - *(_DWORD *)(a3 + 1628) - *(_DWORD *)(a3 + 8544) - *(_DWORD *)(a3 + 248))
                 + (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
      *(_DWORD *)(a3 + 232),
      v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SHIDWORD(v224),
      v225);
LABEL_242:
    v52 = v4[23380] == 0;
    v225 = 2;
    if ( v52 )
    {
      v133 = *((_DWORD *)v4 + 2670);
      if ( v133 > 5 )
      {
        v233 = (void *)6;
        v138 = (void *)sub_4023C0(v272, (int)&v233);
        v280 = 19;
        sub_401BF0((int)Block, "LEVEL ", v138);
        *((_DWORD *)v4 + 112) = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        v280 = -1;
        sub_4045E0(v272);
        v139 = *((_DWORD *)v4 + 112);
        v140 = *(_DWORD *)(a3 + 1028);
        v225 = 2;
        v233 = (void *)6;
        v224 = 255;
        v141 = *(_DWORD *)(a3 + 8544) + v140 - v139 / 2;
        v223 = 255;
        v222 = 255;
        Block[1] = &v233;
        *((_DWORD *)v4 + 111) = v141;
        v142 = (void *)sub_4023C0(v250, (int)Block[1]);
        v280 = 20;
        sub_401BF0((int)&v217, "LEVEL ", v142);
        sub_41C400(
          (int)(float)((float)((float)((float)*((int *)v4 + 111)
                                     - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)))
                             + (float)*(int *)(a3 + 252))
                     + (float)*(int *)(a3 + 284)),
          *(_DWORD *)(a3 + 224),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        v280 = -1;
        sub_4045E0(v250);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        v233 = &v219;
        sub_402720(&v219, "HEXAGON");
      }
      else
      {
        v233 = (void *)(v133 + 1);
        v134 = (void *)sub_4023C0(v253, (int)&v233);
        v280 = 17;
        sub_401BF0((int)Block, "LEVEL ", v134);
        *((_DWORD *)v4 + 112) = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        v280 = -1;
        sub_4045E0(v253);
        v135 = *(_DWORD *)(a3 + 8544) + *(_DWORD *)(a3 + 1028) - *((_DWORD *)v4 + 112) / 2;
        v225 = 2;
        HIDWORD(v224) = 0;
        *((_DWORD *)v4 + 111) = v135;
        v136 = *((_DWORD *)v4 + 2670);
        LODWORD(v224) = 255;
        v223 = 255;
        v233 = (void *)(v136 + 1);
        v222 = 255;
        v137 = (void *)sub_4023C0(v252, (int)&v233);
        v280 = 18;
        sub_401BF0((int)&v217, "LEVEL ", v137);
        sub_41C400(
          (int)(float)((float)((float)((float)*((int *)v4 + 111)
                                     - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)))
                             + (float)*(int *)(a3 + 252))
                     + (float)*(int *)(a3 + 284)),
          *(_DWORD *)(a3 + 224),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        v280 = -1;
        sub_4045E0(v252);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        sub_414FA0(&v219, *((_DWORD *)v4 + 2670));
      }
      sub_422EE0(
        (int)(float)((float)((float)((float)(*((_DWORD *)v4 + 111) + *((_DWORD *)v4 + 112))
                                   - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)))
                           + (float)*(int *)(a3 + 252))
                   + (float)*(int *)(a3 + 284)),
        *(_DWORD *)(a3 + 224) + *(_DWORD *)(a3 + 216),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      if ( *((int *)v4 + 2670) < 5 )
      {
        sub_402720(&v218, "NEXT LEVEL AT");
        sub_422C90(
          (int)(float)((float)((float)(*(_DWORD *)(a3 + 8544) + *(_DWORD *)(a3 + 1068))
                             - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)))
                     + (float)*(int *)(a3 + 252)),
          *(_DWORD *)(a3 + 236),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 0;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_417C50(&v218, *((_DWORD *)v4 + 2670));
        v145 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 4748));
        v217 = (char *)(*(_DWORD *)(a3 + 236) + *(_DWORD *)(a3 + 132));
        v144 = (float)((float)(*(_DWORD *)(a3 + 8544) + *(_DWORD *)(a3 + 1308))
                     - (float)(_mm_cvtepi32_ps(v145).m128_f32[0] * *((float *)v4 + 5436)))
             + (float)*(int *)(a3 + 252);
      }
      else
      {
        v233 = &v218;
        sub_402720(&v218, "STAGE COMPLETE");
        v143 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 4748));
        v217 = (char *)(*(_DWORD *)(a3 + 236) + *(_DWORD *)(a3 + 132) / 2);
        v144 = (float)((float)((float)((float)(*(_DWORD *)(a3 + 8544) + *(_DWORD *)(a3 + 1068))
                                     - (float)(_mm_cvtepi32_ps(v143).m128_f32[0] * *((float *)v4 + 5436)))
                             + (float)*(int *)(a3 + 252))
                     + (float)*(int *)(a3 + 320))
             - 5.0;
      }
      sub_422C90(
        (int)v144,
        (int)v217,
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
    }
    else
    {
      v224 = 255;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "HIGH SCORES");
      sub_41C400(
        (int)(float)(30.0 - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436))),
        *(_DWORD *)(a3 + 224) - 70,
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v117 = 0;
      v118 = (void *)(a3 + 9752);
      v227 = (_DWORD *)(a3 + 9712);
      Src = 0;
      v119 = a3 + 9672;
      v230 = 0;
      v226 = (void *)(a3 + 9752);
      do
      {
        *(_DWORD *)&v229[1] = v118;
        v228 = v119;
        if ( *((char **)v4 + 5847) == v117 )
        {
          if ( sub_4311C0(*(float *)(v6 + 52), 32) <= 16 )
          {
            v225 = *(_DWORD *)v226;
            HIDWORD(v224) = *v227;
            LODWORD(v224) = *(_DWORD *)v228;
            v125 = (char *)Src + *((_DWORD *)v4 + 5848);
            v226 = &v219;
            sub_402690(&v4[24 * (_DWORD)v125 + 22492]);
            v218 = (char *)(v230 + *(_DWORD *)(a3 + 224));
            v217 = (char *)1;
            v280 = 16;
            sub_402720(&v211, "W");
            v126 = sub_422930(v211, v212, (int)v213, v214, v215, v216, (int)v217);
            v127 = (float)(198.0 - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)));
            v128 = (double)v230 * *((double *)v4 + 2794);
            v280 = -1;
            v124 = v127 + v128 - (double)v126 - 5.0;
          }
          else
          {
            v225 = *(_DWORD *)(a3 + 9752);
            v120 = *((_DWORD *)v4 + 5848);
            HIDWORD(v224) = *(_DWORD *)(a3 + 9712);
            LODWORD(v224) = *(_DWORD *)(a3 + 9672);
            v226 = &v219;
            sub_402690(&v4[24 * ((_DWORD)Src + v120) + 22492]);
            v218 = (char *)(v230 + *(_DWORD *)(a3 + 224));
            v217 = (char *)1;
            v280 = 15;
            sub_402720(&v211, "W");
            v121 = sub_422930(v211, v212, (int)v213, v214, v215, v216, (int)v217);
            v122 = (float)(198.0 - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)));
            v123 = (double)v230 * *((double *)v4 + 2794);
            v280 = -1;
            sub_422EE0(
              (int)(v122 + v123 - (double)v121 - 5.0),
              (int)v218,
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = *(_DWORD *)(a3 + 9752);
            HIDWORD(v224) = *(_DWORD *)(a3 + 9712);
            LODWORD(v224) = *(_DWORD *)(a3 + 9672);
            sub_402720(&v219, "_");
            *(float *)&v122 = (float)*(int *)(a3 + 4748);
            v218 = (char *)(v230 + *(_DWORD *)(a3 + 224));
            v124 = (float)(198.0 - (float)(*(float *)&v122 * *((float *)v4 + 5436)))
                 + (double)v230 * *((double *)v4 + 2794);
          }
          sub_422EE0(
            (int)v124,
            (int)v218,
            v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v226 = *(void **)&v229[1];
          v225 = **(_DWORD **)&v229[1];
          HIDWORD(v224) = *v227;
          LODWORD(v224) = *(_DWORD *)v228;
          sub_405660(&v219, *(_DWORD *)&v4[4 * ((_DWORD)Src + *((_DWORD *)v4 + 5848)) + 23212], v6);
          sub_422EE0(
            (int)((float)(328.0 - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)))
                + *((double *)v4 + 2794) * (double)v230),
            v230 + *(_DWORD *)(a3 + 224),
            v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v119 = v228;
        }
        else
        {
          v129 = *((_DWORD *)v4 + 5848);
          v225 = 255;
          v224 = 0xFF000000FFLL;
          sub_402690(&v4[24 * (_DWORD)&v117[v129] + 22492]);
          sub_422EE0(
            (int)((float)(198.0 - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)))
                + (double)v230 * *((double *)v4 + 2794)),
            v230 + *(_DWORD *)(a3 + 224),
            v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v130 = (char *)Src + *((_DWORD *)v4 + 5848);
          v225 = 215;
          v224 = 0xD7000000D7LL;
          sub_405660(&v219, *(_DWORD *)&v4[4 * (_DWORD)v130 + 23212], v6);
          sub_422EE0(
            (int)((float)(328.0 - (float)((float)*(int *)(a3 + 4748) * *((float *)v4 + 5436)))
                + (double)v230 * *((double *)v4 + 2794)),
            v230 + *(_DWORD *)(a3 + 224),
            v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v226 = (void *)(a3 + 9752);
          v119 = a3 + 9672;
          v227 = (_DWORD *)(a3 + 9712);
        }
        v117 = (char *)Src + 1;
        v230 += 27;
        Src = (char *)Src + 1;
        v118 = v226;
      }
      while ( v230 < 135 );
      if ( *((int *)v4 + 5847) >= 0 )
      {
        v131 = 0;
        for ( i = 32; i < 708; i += 26 )
        {
          v225 = 0;
          v224 = 0xD7000000D7LL;
          v223 = 215;
          v229[0] = v131 + 65;
          sub_402280(&v218, (int)v229);
          sub_422C90(
            i,
            330,
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          ++v131;
        }
        v225 = 0;
        v224 = 0xD7000000D7LL;
        v223 = 215;
        Block[1] = 0;
        v222 = 15;
        LOBYTE(v218) = 0;
        sub_4012B0(&v218, "_", 1u);
        sub_422C90(
          708,
          330,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 215;
        v224 = 0xD7000000D7LL;
        v222 = 0;
        v223 = 15;
        LOBYTE(v219) = 0;
        sub_4012B0(&v219, "DEL  END", 8u);
        sub_422EE0(
          *(_DWORD *)a3 - 20,
          360,
          v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v4 = (char *)v233;
        v6 = v231;
      }
    }
    if ( v4[23380] && *((int *)v4 + 5847) > -1 )
    {
      v146 = sub_4311C0(*(float *)(v6 + 52), 32);
      v225 = 1;
      if ( v146 <= 16 )
      {
        v224 = 0xA4000000A4LL;
        v223 = 164;
        sub_402720(&v218, "CONGRATULATIONS");
        sub_422C90(
          0,
          (int)(float)((float)(*(_DWORD *)(a3 + 4) - 90) + (float)(*((float *)v4 + 5436) * 15.0)),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 1;
        v224 = 0xA4000000A4LL;
        v223 = 164;
      }
      else
      {
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402720(&v218, "CONGRATULATIONS");
        sub_422C90(
          0,
          (int)(float)((float)(*(_DWORD *)(a3 + 4) - 90) + (float)(*((float *)v4 + 5436) * 15.0)),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 1;
        v224 = 0xFF000000FFLL;
        v223 = 255;
      }
      sub_402720(&v218, "ENTER YOUR NAME");
      v147 = (float)(*(_DWORD *)(a3 + 4) - 65) + (float)(*((float *)v4 + 5436) * 15.0);
    }
    else
    {
      v225 = 1;
      sub_402690(v4 + 21964);
      v148 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      *((_DWORD *)v4 + 111) = *(_DWORD *)(a3 + 588) + v148 / 2;
      sub_402690(v4 + 21964);
      v147 = (float)((float)(*(_DWORD *)(a3 + 4) - *(_DWORD *)(a3 + 108)) + (float)(*((float *)v4 + 5436) * 15.0))
           - (float)*(int *)(a3 + 8524);
    }
    sub_422C90(
      0,
      (int)v147,
      v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SHIDWORD(v224),
      v225);
    *(_BYTE *)(a3 + 9780) = 0;
    if ( v4[23380] && *((int *)v4 + 5847) >= 0 )
      return;
    v225 = 1;
    sub_402690(v4 + 21868);
    *((_DWORD *)v4 + 111) = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225)
                          + *(_DWORD *)(a3 + 548);
    if ( *((_DWORD *)v4 + 5417) != 2 || !v4[21752] )
    {
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402690(v4 + 21868);
      sub_422C90(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - *((_DWORD *)v4 + 111),
        (int)(float)((float)*(int *)(a3 + 308) - (float)((float)*(int *)(a3 + 568) * *((float *)v4 + 5436))),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      return;
    }
    v225 = 0;
    v224 = 0;
    v223 = 0;
    sub_402690(v4 + 21868);
    sub_422C90(
      *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - *((_DWORD *)v4 + 111),
      (int)(float)((float)*(int *)(a3 + 308) - (float)((float)*(int *)(a3 + 568) * *((float *)v4 + 5436))),
      v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SHIDWORD(v224),
      v225);
    if ( v4[23380] )
      return;
    v225 = 0;
    v224 = 0;
    v223 = 0;
    sub_402690(v4 + 22084);
    v149 = (int)(float)((float)(*(_DWORD *)(a3 + 308) - *((_DWORD *)v4 + 5593)) - (float)(*((float *)v4 + 5436) * 15.0));
LABEL_380:
    sub_422C90(
      *(_DWORD *)(a3 + 8516) + *(_DWORD *)(a3 + 304),
      v149,
      v218,
      (int)v219,
      v220,
      (int)Block[0],
      (int)Block[1],
      v222,
      v223,
      v224,
      SHIDWORD(v224),
      v225);
    return;
  }
  v8 = *((_DWORD *)a1 + 5432);
  switch ( v8 )
  {
    case 0:
      if ( *((_DWORD *)a1 + 16486) == 1 )
      {
        v225 = *((_DWORD *)a1 + 5432);
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402720(&v218, "ACHIEVEMENTS");
        sub_422C90(
          *(_DWORD *)(a3 + 304) + *(_DWORD *)(a3 + 8516),
          *(_DWORD *)(a3 + 308) - *((_DWORD *)v4 + 5593),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      v225 = 5;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "SUPER ");
      sub_41C400(
        0,
        *(_DWORD *)(a3 + 264),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v225 = 3;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "   HEXAGON");
      sub_41C400(
        -*(_DWORD *)(a3 + 548),
        *(_DWORD *)(a3 + 268),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      if ( v4[23380] )
      {
        v225 = 255;
        v224 = 0xFF000000FFLL;
        sub_402720(&v219, "ARCADE MODE");
        sub_422EE0(
          600,
          *(_DWORD *)(a3 + 268) + 60,
          v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      v9 = *((_DWORD *)v4 + 16486);
      if ( v9 == 1 )
      {
        v225 = 1;
        sub_402690(v4 + 21844);
        *((_DWORD *)v4 + 111) = *(_DWORD *)(a3 + 588)
                              + sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225) / 2;
        v225 = 1;
        HIDWORD(v224) = (int)(float)(225.0 - *(float *)(v231 + 48));
        LODWORD(v224) = HIDWORD(v224);
        v223 = HIDWORD(v224);
        sub_402690(v4 + 21844);
        v10 = *(_DWORD *)(a3 + 272) + *(_DWORD *)(a3 + 8508);
LABEL_24:
        sub_422C90(0, v10, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        goto LABEL_25;
      }
      if ( v9 )
      {
        if ( v9 != 2 )
        {
LABEL_25:
          if ( *((_DWORD *)v4 + 16486) == 2 )
            return;
          v17 = v4 + 21988;
          goto LABEL_382;
        }
        v11 = *((_DWORD *)v4 + 16487);
        if ( !v11 )
          goto LABEL_13;
        if ( v11 == 1 )
        {
          v14 = 225.0 - *(float *)(a4 + 48);
          v225 = 1;
          HIDWORD(v224) = (int)v14;
          LODWORD(v224) = (int)v14;
          v223 = (int)v14;
          v217 = "LEADERBOARDS";
          goto LABEL_22;
        }
      }
      else
      {
        v11 = *((_DWORD *)v4 + 16487);
        if ( !v11 )
        {
LABEL_13:
          v12 = 225.0 - *(float *)(a4 + 48);
          v225 = 1;
          HIDWORD(v224) = (int)v12;
          LODWORD(v224) = (int)v12;
          v223 = (int)v12;
          v217 = "START GAME";
          goto LABEL_22;
        }
        if ( v11 == 1 )
        {
          v13 = 225.0 - *(float *)(a4 + 48);
          v225 = 1;
          HIDWORD(v224) = (int)v13;
          LODWORD(v224) = (int)v13;
          v223 = (int)v13;
          v217 = "OPTIONS";
          goto LABEL_22;
        }
      }
      if ( v11 != 2 )
      {
LABEL_23:
        v225 = 1;
        sub_402690(v4 + 22204);
        v16 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        v225 = 1;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        *((_DWORD *)v4 + 111) = v16 / 2 + 20;
        sub_402690(v4 + 22204);
        v10 = (int)(float)((float)(*(_DWORD *)(a3 + 4) - *(_DWORD *)(a3 + 108)) + (float)(*((float *)v4 + 5436) * 15.0));
        goto LABEL_24;
      }
      v15 = 225.0 - *(float *)(a4 + 48);
      v225 = 1;
      HIDWORD(v224) = (int)v15;
      LODWORD(v224) = (int)v15;
      v223 = (int)v15;
      v217 = "CREDITS";
LABEL_22:
      sub_402720(&v218, v217);
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 272) + 35,
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      goto LABEL_23;
    case 1:
      if ( *((_DWORD *)a1 + 16486) == 1 )
      {
        sub_402690(a1 + 22060);
        sub_422C90(
          *(_DWORD *)(a3 + 304) + *(_DWORD *)(a3 + 8516),
          *(_DWORD *)(a3 + 308),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          255,
          255,
          255,
          0);
      }
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "CREDITS");
      sub_41C400(
        0,
        *(_DWORD *)(a3 + 4) - *(_DWORD *)(a3 + 124),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v225 = 255;
      v224 = 0xFF000000FFLL;
      sub_402690(v4 + 21820);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - *(_DWORD *)(a3 + 548),
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "THANK YOU FOR PLAYING");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 4) - *(_DWORD *)(a3 + 8524) - *(_DWORD *)(a3 + 108),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      if ( !*((_DWORD *)v4 + 5575) || (v18 = *((_DWORD *)v4 + 5576), v18 == 6) )
      {
        v23 = *((_DWORD *)v4 + 5433);
        switch ( v23 )
        {
          case 0:
            v37 = 0;
            Src = 0;
            if ( v4[22320] )
            {
              v37 = *(void **)(a3 + 588);
              Src = v37;
            }
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "GAME BY");
            v38 = 3 * (_DWORD)v37;
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 668) + v38 + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "TERRY CAVANAGH");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              v38 + *(_DWORD *)(a3 + 668),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "WWW.DISTRACTIONWARE.COM");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 356) + v38 + *(_DWORD *)(a3 + 668),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "MUSIC BY");
            v39 = 4 * (_DWORD)Src;
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              4 * (_DWORD)Src + *(_DWORD *)(a3 + 352) + *(_DWORD *)(a3 + 948),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "CHIPZEL");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              v39 + *(_DWORD *)(a3 + 948),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "CHIPZELMUSIC.BANDCAMP.COM");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 356) + v39 + *(_DWORD *)(a3 + 948),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "VOICE BY");
            v40 = 5 * (_DWORD)Src;
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 1228) + 5 * (_DWORD)Src + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "JENN FRANK");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              v40 + *(_DWORD *)(a3 + 1228),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "WWW.INFINITELIVES.NET");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 356) + v40 + *(_DWORD *)(a3 + 1228),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "PORT BY");
            v41 = 6 * (_DWORD)Src;
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 1508) + 6 * (_DWORD)Src + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "ETHAN LEE");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              v41 + *(_DWORD *)(a3 + 1508),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "FLIBITIJIBIBO.COM");
            v30 = *(_DWORD *)(a3 + 356) + v41 + *(_DWORD *)(a3 + 1508);
LABEL_72:
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              v30,
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 1;
            v224 = 0xA4000000A4LL;
            v223 = 164;
            if ( *((_DWORD *)v4 + 5428) != 1 )
              goto LABEL_47;
            goto LABEL_73;
          case 1:
            v225 = 1;
            v224 = 0xC4000000C4LL;
            v223 = 196;
            sub_402720(&v218, "TESTING AND FEEDBACK BY");
            sub_422C90(
              0,
              *(_DWORD *)(a3 + 368),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            Src = 0;
            for ( j = 0; j < 144; j += 24 )
            {
              v43 = *((_DWORD *)v4 + 5595);
              v225 = 255;
              v224 = 0xFF000000FFLL;
              sub_402690((void *)(j + v43));
              sub_422EE0(
                *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 360) - 30,
                *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v44 = *((_DWORD *)v4 + 5595);
              v225 = 0;
              v224 = 0xFF000000FFLL;
              v223 = 255;
              sub_402690((void *)(j + v44 + 144));
              sub_422C90(
                *(_DWORD *)(a3 + 8) - 30 + *(_DWORD *)(a3 + 360),
                *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              Src = (char *)Src + 1;
            }
LABEL_77:
            v225 = 1;
            v224 = 0xA4000000A4LL;
            v223 = 164;
            if ( *((_DWORD *)v4 + 5428) != 1 )
            {
LABEL_52:
              sub_402720(&v218, "PAGE 2/3");
              sub_422C90(
                0,
                *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              return;
            }
LABEL_78:
            sub_402720(&v218, "PAGE 2/4");
            sub_422C90(
              0,
              *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            return;
          case 2:
            v225 = 1;
            v224 = 0xC4000000C4LL;
            v223 = 196;
            sub_402720(&v218, "TESTING AND FEEDBACK BY");
            sub_422C90(
              0,
              *(_DWORD *)(a3 + 368),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            Src = 0;
            for ( k = 0; k < 120; k += 24 )
            {
              v46 = *((_DWORD *)v4 + 5595);
              v225 = 255;
              v224 = 0xFF000000FFLL;
              sub_402690((void *)(k + v46 + 288));
              sub_422EE0(
                *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 360) - 30,
                *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) / 2 + *(_DWORD *)(a3 + 372) * (_DWORD)Src,
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v47 = *((_DWORD *)v4 + 5595);
              v225 = 0;
              v224 = 0xFF000000FFLL;
              v223 = 255;
              sub_402690((void *)(k + v47 + 408));
              sub_422C90(
                *(_DWORD *)(a3 + 8) - 30 + *(_DWORD *)(a3 + 360),
                *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) / 2 + *(_DWORD *)(a3 + 372) * (_DWORD)Src,
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              Src = (char *)Src + 1;
            }
LABEL_82:
            v225 = 1;
            v224 = 0xA4000000A4LL;
            v223 = 164;
            if ( *((_DWORD *)v4 + 5428) == 1 )
            {
              sub_402720(&v218, "PAGE 3/4");
              sub_422C90(
                0,
                *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              return;
            }
            goto LABEL_43;
        }
      }
      else
      {
        if ( v18 == 11 )
        {
          v19 = *((_DWORD *)v4 + 5433);
          if ( !v19 )
          {
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "GAME BY");
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 340) + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "TERRY CAVANAGH");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              *(_DWORD *)(a3 + 340),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "WWW.DISTRACTIONWARE.COM");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 340) + *(_DWORD *)(a3 + 356),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "MUSIC BY");
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 344) + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "CHIPZEL");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              *(_DWORD *)(a3 + 344),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "CHIPZELMUSIC.BANDCAMP.COM");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 356) + *(_DWORD *)(a3 + 344),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "VOICE BY");
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 348) + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "JENN FRANK");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              *(_DWORD *)(a3 + 348),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "WWW.INFINITELIVES.NET");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 348) + *(_DWORD *)(a3 + 356),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 1;
            v224 = 0xA4000000A4LL;
            v223 = 164;
            if ( *((_DWORD *)v4 + 5428) != 1 )
            {
              sub_402720(&v218, "PAGE 1/2");
              sub_422C90(
                0,
                *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              return;
            }
            goto LABEL_47;
          }
          if ( v19 == 1 )
          {
            v225 = 1;
            v224 = 0xC4000000C4LL;
            v223 = 196;
            sub_402720(&v218, "TESTING AND FEEDBACK BY");
            sub_422C90(
              0,
              *(_DWORD *)(a3 + 368),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            Src = 0;
            for ( m = 0; m < 264; m += 24 )
            {
              v21 = *((_DWORD *)v4 + 5595);
              v225 = 255;
              v224 = 0xFF000000FFLL;
              sub_402690((void *)(m + v21));
              sub_422EE0(
                *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 360),
                *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v22 = *((_DWORD *)v4 + 5595);
              v225 = 0;
              v224 = 0xFF000000FFLL;
              v223 = 255;
              sub_402690((void *)(m + v22 + 264));
              sub_422C90(
                *(_DWORD *)(a3 + 360) + *(_DWORD *)(a3 + 8),
                *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              Src = (char *)Src + 1;
            }
            v225 = 1;
            v224 = 0xA4000000A4LL;
            v223 = 164;
            if ( *((_DWORD *)v4 + 5428) != 1 )
            {
              sub_402720(&v218, "PAGE 2/2");
              sub_422C90(
                0,
                *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              return;
            }
            goto LABEL_52;
          }
          if ( v19 != 2 )
            return;
          v225 = 1;
          v224 = 0xC4000000C4LL;
          v223 = 196;
          sub_402720(&v218, "REWATCH THE ENDING?");
          sub_422C90(
            0,
            *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 1;
          v224 = 0xFF000000FFLL;
          v223 = 255;
          sub_402690(v4 + 22180);
          sub_422C90(
            0,
            *(_DWORD *)(a3 + 120) + *(_DWORD *)(a3 + 588) + *(_DWORD *)(a3 + 8508),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v225 = 1;
          v224 = 0xA4000000A4LL;
          v223 = 164;
LABEL_43:
          sub_402720(&v218, "PAGE 3/3");
          sub_422C90(
            0,
            *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          return;
        }
        if ( v18 == 10 )
        {
          v23 = *((_DWORD *)v4 + 5433);
          switch ( v23 )
          {
            case 0:
              v225 = 196;
              v224 = 0xC4000000C4LL;
              sub_402720(&v219, "GAME BY");
              sub_422EE0(
                *(_DWORD *)(a3 + 328) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 340) + *(_DWORD *)(a3 + 352),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 2;
              v224 = 255;
              v223 = 255;
              v222 = 255;
              sub_402720(&v217, "TERRY CAVANAGH");
              sub_41C400(
                *(_DWORD *)(a3 + 332) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 340),
                v217,
                (int)v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SBYTE4(v224),
                v225);
              v225 = 0;
              v224 = 0x8000000080LL;
              v223 = 128;
              sub_402720(&v218, "WWW.DISTRACTIONWARE.COM");
              sub_422C90(
                *(_DWORD *)(a3 + 336) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 340) + *(_DWORD *)(a3 + 356),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 196;
              v224 = 0xC4000000C4LL;
              sub_402720(&v219, "MUSIC BY");
              sub_422EE0(
                *(_DWORD *)(a3 + 328) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 344) + *(_DWORD *)(a3 + 352),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 2;
              v224 = 255;
              v223 = 255;
              v222 = 255;
              sub_402720(&v217, "CHIPZEL");
              sub_41C400(
                *(_DWORD *)(a3 + 332) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 344),
                v217,
                (int)v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SBYTE4(v224),
                v225);
              v225 = 0;
              v224 = 0x8000000080LL;
              v223 = 128;
              sub_402720(&v218, "CHIPZELMUSIC.BANDCAMP.COM");
              sub_422C90(
                *(_DWORD *)(a3 + 336) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 356) + *(_DWORD *)(a3 + 344),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 196;
              v224 = 0xC4000000C4LL;
              sub_402720(&v219, "VOICE BY");
              sub_422EE0(
                *(_DWORD *)(a3 + 328) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 348) + *(_DWORD *)(a3 + 352),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 2;
              v224 = 255;
              v223 = 255;
              v222 = 255;
              sub_402720(&v217, "JENN FRANK");
              sub_41C400(
                *(_DWORD *)(a3 + 332) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 348),
                v217,
                (int)v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SBYTE4(v224),
                v225);
              v225 = 0;
              v224 = 0x8000000080LL;
              v223 = 128;
              sub_402720(&v218, "WWW.INFINITELIVES.NET");
              sub_422C90(
                *(_DWORD *)(a3 + 336) + *(_DWORD *)(a3 + 8520),
                *(_DWORD *)(a3 + 348) + *(_DWORD *)(a3 + 356),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 1;
              v224 = 0xA4000000A4LL;
              v223 = 164;
              if ( *((_DWORD *)v4 + 5428) != 1 )
              {
LABEL_47:
                sub_402720(&v218, "PAGE 1/3");
                sub_422C90(
                  0,
                  *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
                  v218,
                  (int)v219,
                  v220,
                  (int)Block[0],
                  (int)Block[1],
                  v222,
                  v223,
                  v224,
                  SHIDWORD(v224),
                  v225);
                return;
              }
LABEL_73:
              sub_402720(&v218, "PAGE 1/4");
              sub_422C90(
                0,
                *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              return;
            case 1:
              v225 = 1;
              v224 = 0xC4000000C4LL;
              v223 = 196;
              sub_402720(&v218, "TESTING AND FEEDBACK BY");
              sub_422C90(
                0,
                *(_DWORD *)(a3 + 368),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              Src = 0;
              for ( n = 0; n < 144; n += 24 )
              {
                v25 = *((_DWORD *)v4 + 5595);
                v225 = 255;
                v224 = 0xFF000000FFLL;
                sub_402690((void *)(n + v25));
                sub_422EE0(
                  *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 360) - 30,
                  *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                  v219,
                  v220,
                  (int)Block[0],
                  (int)Block[1],
                  v222,
                  v223,
                  v224,
                  SHIDWORD(v224),
                  v225);
                v26 = *((_DWORD *)v4 + 5595);
                v225 = 0;
                v224 = 0xFF000000FFLL;
                v223 = 255;
                sub_402690((void *)(n + v26 + 144));
                sub_422C90(
                  *(_DWORD *)(a3 + 8) - 30 + *(_DWORD *)(a3 + 360),
                  *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                  v218,
                  (int)v219,
                  v220,
                  (int)Block[0],
                  (int)Block[1],
                  v222,
                  v223,
                  v224,
                  SHIDWORD(v224),
                  v225);
                Src = (char *)Src + 1;
              }
              v225 = 1;
              v224 = 0xA4000000A4LL;
              v223 = 164;
              if ( *((_DWORD *)v4 + 5428) != 1 )
                goto LABEL_52;
              goto LABEL_78;
            case 2:
              v225 = 1;
              v224 = 0xC4000000C4LL;
              v223 = 196;
              sub_402720(&v218, "TESTING AND FEEDBACK BY");
              sub_422C90(
                0,
                *(_DWORD *)(a3 + 368),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              Src = 0;
              for ( ii = 0; ii < 120; ii += 24 )
              {
                v28 = *((_DWORD *)v4 + 5595);
                v225 = 255;
                v224 = 0xFF000000FFLL;
                sub_402690((void *)(ii + v28 + 288));
                sub_422EE0(
                  *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 360) - 30,
                  *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) / 2 + *(_DWORD *)(a3 + 372) * (_DWORD)Src,
                  v219,
                  v220,
                  (int)Block[0],
                  (int)Block[1],
                  v222,
                  v223,
                  v224,
                  SHIDWORD(v224),
                  v225);
                v29 = *((_DWORD *)v4 + 5595);
                v225 = 0;
                v224 = 0xFF000000FFLL;
                v223 = 255;
                sub_402690((void *)(ii + v29 + 408));
                sub_422C90(
                  *(_DWORD *)(a3 + 8) - 30 + *(_DWORD *)(a3 + 360),
                  *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) / 2 + *(_DWORD *)(a3 + 372) * (_DWORD)Src,
                  v218,
                  (int)v219,
                  v220,
                  (int)Block[0],
                  (int)Block[1],
                  v222,
                  v223,
                  v224,
                  SHIDWORD(v224),
                  v225);
                Src = (char *)Src + 1;
              }
              goto LABEL_82;
          }
          goto LABEL_84;
        }
        if ( v18 != 12 )
          return;
        v23 = *((_DWORD *)v4 + 5433);
        switch ( v23 )
        {
          case 0:
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "GAME BY");
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 340) + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "TERRY CAVANAGH");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              *(_DWORD *)(a3 + 340),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "WWW.DISTRACTIONWARE.COM");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 340) + *(_DWORD *)(a3 + 356),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "MUSIC BY");
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 344) + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "CHIPZEL");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              *(_DWORD *)(a3 + 344),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "CHIPZELMUSIC.BANDCAMP.COM");
            sub_422C90(
              *(_DWORD *)(a3 + 336),
              *(_DWORD *)(a3 + 356) + *(_DWORD *)(a3 + 344),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 196;
            v224 = 0xC4000000C4LL;
            sub_402720(&v219, "VOICE BY");
            sub_422EE0(
              *(_DWORD *)(a3 + 328),
              *(_DWORD *)(a3 + 348) + *(_DWORD *)(a3 + 352),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v225 = 2;
            v224 = 255;
            v223 = 255;
            v222 = 255;
            sub_402720(&v217, "JENN FRANK");
            sub_41C400(
              *(_DWORD *)(a3 + 332),
              *(_DWORD *)(a3 + 348),
              v217,
              (int)v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SBYTE4(v224),
              v225);
            v225 = 0;
            v224 = 0x8000000080LL;
            v223 = 128;
            sub_402720(&v218, "WWW.INFINITELIVES.NET");
            v30 = *(_DWORD *)(a3 + 348) + *(_DWORD *)(a3 + 356);
            goto LABEL_72;
          case 1:
            v225 = 1;
            v224 = 0xC4000000C4LL;
            v223 = 196;
            sub_402720(&v218, "TESTING AND FEEDBACK BY");
            sub_422C90(
              0,
              *(_DWORD *)(a3 + 368),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            Src = 0;
            for ( jj = 0; jj < 144; jj += 24 )
            {
              v32 = *((_DWORD *)v4 + 5595);
              v225 = 255;
              v224 = 0xFF000000FFLL;
              sub_402690((void *)(jj + v32));
              sub_422EE0(
                *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 360) - 30,
                *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v33 = *((_DWORD *)v4 + 5595);
              v225 = 0;
              v224 = 0xFF000000FFLL;
              v223 = 255;
              sub_402690((void *)(jj + v33 + 144));
              sub_422C90(
                *(_DWORD *)(a3 + 8) - 30 + *(_DWORD *)(a3 + 360),
                *(_DWORD *)(a3 + 364) + (_DWORD)Src * *(_DWORD *)(a3 + 372),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              Src = (char *)Src + 1;
            }
            goto LABEL_77;
          case 2:
            v225 = 1;
            v224 = 0xC4000000C4LL;
            v223 = 196;
            sub_402720(&v218, "TESTING AND FEEDBACK BY");
            sub_422C90(
              0,
              *(_DWORD *)(a3 + 368),
              v218,
              (int)v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            Src = 0;
            for ( kk = 0; kk < 120; kk += 24 )
            {
              v35 = *((_DWORD *)v4 + 5595);
              v225 = 255;
              v224 = 0xFF000000FFLL;
              sub_402690((void *)(kk + v35 + 288));
              sub_422EE0(
                *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 360) - 30,
                *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) / 2 + *(_DWORD *)(a3 + 372) * (_DWORD)Src,
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v36 = *((_DWORD *)v4 + 5595);
              v225 = 0;
              v224 = 0xFF000000FFLL;
              v223 = 255;
              sub_402690((void *)(kk + v36 + 408));
              sub_422C90(
                *(_DWORD *)(a3 + 8) - 30 + *(_DWORD *)(a3 + 360),
                *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) / 2 + *(_DWORD *)(a3 + 372) * (_DWORD)Src,
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              Src = (char *)Src + 1;
            }
            goto LABEL_82;
        }
      }
LABEL_84:
      if ( v23 == 3 )
      {
        v225 = 1;
        v224 = 0xC4000000C4LL;
        v223 = 196;
        sub_402720(&v218, "REWATCH THE ENDING?");
        sub_422C90(
          0,
          *(_DWORD *)(a3 + 548) + *(_DWORD *)(a3 + 116) + *(_DWORD *)(a3 + 128) + *(_DWORD *)(a3 + 132),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 1;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402690(v4 + 22180);
        sub_422C90(
          0,
          *(_DWORD *)(a3 + 120) + *(_DWORD *)(a3 + 588) + *(_DWORD *)(a3 + 8508),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 1;
        v224 = 0xA4000000A4LL;
        v223 = 164;
        sub_402720(&v218, "PAGE 4/4");
        sub_422C90(
          0,
          *(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 180) - *(_DWORD *)(a3 + 124),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      return;
    case 2:
      sub_402690(a1 + 22012);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - 10,
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        255,
        255,
        255);
      if ( ((int)(float)(*(float *)(a4 + 48) * 0.0625) & 1) != 0 )
      {
        *((_DWORD *)v4 + 111) = 200;
        v48 = 200;
      }
      else
      {
        *((_DWORD *)v4 + 111) = 255;
        v48 = 255;
      }
      v225 = 3;
      v224 = 0x100000000LL;
      v223 = v48;
      v222 = v48;
      sub_402720(&v217, "WARNING");
      sub_41C400(
        0,
        *(_DWORD *)(a3 + 208) - *(_DWORD *)(a3 + 216),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v49 = *((_DWORD *)v4 + 111);
      v225 = 1;
      v224 = (unsigned int)v49;
      v223 = v49;
      sub_402720(&v218, "THIS WILL DELETE YOUR PROGRESS");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 216) + *(_DWORD *)(a3 + 208),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v50 = *((_DWORD *)v4 + 111);
      v225 = 1;
      v224 = (unsigned int)v50;
      v223 = v50;
      sub_402720(&v218, "ARE YOU SURE?");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 216) + *(_DWORD *)(a3 + 208) + *(_DWORD *)(a3 + 180),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 1;
      sub_402690(v4 + 22036);
      v51 = sub_422930(Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      *((_DWORD *)v4 + 111) = v51 / 2 + 20;
      sub_402690(v4 + 22036);
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 220) + *(_DWORD *)(a3 + 8528),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      break;
    case 3:
      if ( a1[55924] )
      {
        v225 = 0;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        sub_402720(&v218, "FAVOURITE");
        sub_422C90(
          5,
          *(_DWORD *)(a3 + 308),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      v225 = 255;
      v224 = 0xFF000000FFLL;
      sub_402690(v4 + 22012);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - 10,
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v52 = *((_DWORD *)v4 + 5420) == 0;
      v225 = 0;
      if ( v52 )
      {
        v224 = 0x8000000080LL;
        v223 = 128;
        sub_402720(&v218, "LOCKED...");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 128;
        v224 = 0x8000000080LL;
        v218 = "???";
      }
      else
      {
        v224 = 0xC4000000C4LL;
        v223 = 196;
        sub_402720(&v218, "UNLOCKED!");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        v218 = "POINT";
      }
      sub_402720(&v219, v218);
      sub_422EE0(
        *(_DWORD *)(a3 + 8) - 30,
        *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2,
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v52 = *((_DWORD *)v4 + 5421) == 0;
      v225 = 0;
      if ( v52 )
      {
        v224 = 0x8000000080LL;
        v223 = 128;
        sub_402720(&v218, "LOCKED...");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 128;
        v224 = 0x8000000080LL;
        v218 = "???";
      }
      else
      {
        v224 = 0xC4000000C4LL;
        v223 = 196;
        sub_402720(&v218, "UNLOCKED!");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        v218 = "LINE";
      }
      sub_402720(&v219, v218);
      sub_422EE0(
        *(_DWORD *)(a3 + 8) - 30,
        *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2,
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v52 = *((_DWORD *)v4 + 5422) == 0;
      v225 = 0;
      if ( v52 )
      {
        v224 = 0x8000000080LL;
        v223 = 128;
        sub_402720(&v218, "LOCKED...");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2 + 2 * *(_DWORD *)(a3 + 372),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 128;
        v224 = 0x8000000080LL;
        v218 = "???";
      }
      else
      {
        v224 = 0xC4000000C4LL;
        v223 = 196;
        sub_402720(&v218, "UNLOCKED!");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2 + 2 * *(_DWORD *)(a3 + 372),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        v218 = "TRIANGLE";
      }
      sub_402720(&v219, v218);
      sub_422EE0(
        *(_DWORD *)(a3 + 8) - 30,
        *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2 + 2 * *(_DWORD *)(a3 + 372),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v52 = *((_DWORD *)v4 + 5426) == 0;
      v225 = 0;
      if ( v52 )
      {
        v224 = 0x8000000080LL;
        v223 = 128;
        sub_402720(&v218, "LOCKED...");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + 3 * *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 128;
        v224 = 0x8000000080LL;
        v218 = "???";
      }
      else
      {
        v224 = 0xC4000000C4LL;
        v223 = 196;
        sub_402720(&v218, "UNLOCKED!");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + 3 * *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        v218 = "SQUARE";
      }
      sub_402720(&v219, v218);
      sub_422EE0(
        *(_DWORD *)(a3 + 8) - 30,
        *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + 3 * *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 372) / 2,
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v52 = *((_DWORD *)v4 + 5427) == 0;
      v225 = 0;
      if ( v52 )
      {
        v224 = 0x8000000080LL;
        v223 = 128;
        sub_402720(&v218, "LOCKED...");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2 + 4 * *(_DWORD *)(a3 + 372),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 128;
        v224 = 0x8000000080LL;
        v218 = "???";
      }
      else
      {
        v224 = 0xC4000000C4LL;
        v223 = 196;
        sub_402720(&v218, "UNLOCKED!");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2 + 4 * *(_DWORD *)(a3 + 372),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        v218 = "PENTAGON";
      }
      sub_402720(&v219, v218);
      sub_422EE0(
        *(_DWORD *)(a3 + 8) - 30,
        *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 372) / 2 + 4 * *(_DWORD *)(a3 + 372),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v52 = *((_DWORD *)v4 + 5428) == 0;
      v225 = 0;
      if ( v52 )
      {
        v224 = 0x8000000080LL;
        v223 = 128;
        sub_402720(&v218, "LOCKED...");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + 5 * *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 128;
        v224 = 0x8000000080LL;
        v218 = "???";
      }
      else
      {
        v224 = 0xC4000000C4LL;
        v223 = 196;
        sub_402720(&v218, "UNLOCKED!");
        sub_422C90(
          *(_DWORD *)(a3 + 8) + 30,
          *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + 5 * *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 372) / 2,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v225 = 255;
        v224 = 0xFF000000FFLL;
        v218 = "HEXAGON";
      }
      sub_402720(&v219, v218);
      sub_422EE0(
        *(_DWORD *)(a3 + 8) - 30,
        *(_DWORD *)(a3 + 364) + *(_DWORD *)(a3 + 708) + 5 * *(_DWORD *)(a3 + 372) + *(_DWORD *)(a3 + 372) / 2,
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "ACHIEVEMENTS");
      sub_41C400(
        0,
        *(_DWORD *)(a3 + 708) + *(_DWORD *)(a3 + 668),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      break;
    case 4:
      sub_402690(a1 + 21820);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - 10,
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        255,
        255,
        255);
      v225 = 3;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "OPTIONS");
      sub_41C400(
        0,
        90,
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v231 = 180;
      if ( !(unsigned __int8)sub_438710() )
      {
        v225 = 1;
        v224 = 0xFF000000FFLL;
        v223 = 255;
        if ( v4[24] )
          v217 = "CHANGE TO WINDOW";
        else
          v217 = "CHANGE TO FULLSCREEN";
        sub_402720(&v218, v217);
        sub_422C90(0, 180, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        v231 = 220;
      }
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      if ( *((_DWORD *)v4 + 16482) == 1 )
        v217 = "DISABLE VSYNC";
      else
        v217 = "ENABLE VSYNC";
      sub_402720(&v218, v217);
      sub_422C90(0, v231, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      v231 += 40;
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      v53 = (void *)sub_4023C0(v268, (int)(v4 + 16));
      v280 = 0;
      v54 = (void *)sub_401BF0((int)v269, "MUSIC VOLUME: ", v53);
      v218 = v55;
      LOBYTE(v280) = 1;
      sub_401AD0((int)&v218, v54, " / 10");
      sub_422C90(0, v231, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      sub_4045E0(v269);
      v280 = -1;
      sub_4045E0(v268);
      v231 += 40;
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      v56 = (void *)sub_4023C0(v266, (int)(v4 + 20));
      v280 = 2;
      v57 = (void *)sub_401BF0((int)v267, "SOUND VOLUME: ", v56);
      v218 = v58;
      LOBYTE(v280) = 3;
      sub_401AD0((int)&v218, v57, " / 10");
      sub_422C90(0, v231, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      sub_4045E0(v267);
      v280 = -1;
      sub_4045E0(v266);
      v231 += 40;
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      if ( v4[23380] )
        v217 = "DISABLE ARCADE MODE";
      else
        v217 = "ENABLE ARCADE MODE";
      sub_402720(&v218, v217);
      sub_422C90(0, v231, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      v231 += 40;
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "DELETE RECORDS");
      sub_422C90(0, v231, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( *((_DWORD *)v4 + 16487) == 4 )
      {
        v59 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v59;
        LODWORD(v224) = (int)v59;
        v223 = (int)v59;
        sub_402720(&v218, "FOR ARCADES, TOURNAMENTS, PARTIES AND EVENTS!");
        sub_422C90(0, 440, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      }
      break;
    case 5:
      sub_402690(a1 + 21820);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - 10,
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        255,
        255,
        255);
      v52 = v4[22320] == 0;
      Src = 0;
      if ( !v52 )
        Src = *(void **)(a3 + 1108);
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "LEADERBOARDS");
      sub_41C400(
        0,
        (int)Src + *(_DWORD *)(a3 + 668),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v60 = (6 - *((_DWORD *)v4 + 5433)) % 6;
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      v61 = (void *)sub_41A250(v279, v60);
      v280 = 4;
      sub_401AD0((int)&v218, v61, " TOP 500 - VERSUS FRIENDS");
      sub_422C90(
        0,
        (int)Src + *(_DWORD *)(a3 + 848),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v280 = -1;
      sub_4045E0(v279);
      if ( !v4[55456] )
      {
        v64 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v64;
        LODWORD(v224) = (int)v64;
        v223 = (int)v64;
        sub_402720(&v218, "ERROR: STEAM UNAVAILABLE");
        sub_422C90(
          0,
          (int)Src + *(_DWORD *)(a3 + 1468),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        return;
      }
      v225 = 255;
      v224 = 0xFF000000FFLL;
      sub_402720(&v219, "FETCHING DATA FROM STEAM");
      sub_422EE0(
        550,
        (int)Src + *(_DWORD *)(a3 + 1468),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 192;
      v224 = 0xC0000000C0LL;
      sub_402720(&v219, "PLEASE WAIT");
      v62 = *(float *)(a4 + 48) / 10.0;
      v218 = (char *)Src + *(_DWORD *)(a3 + 1568);
      v63 = (int)(float)(550.0 - v62);
      goto LABEL_383;
    case 6:
      sub_402690(a1 + 21820);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - 10,
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        255,
        255,
        255);
      v52 = v4[22320] == 0;
      v231 = 0;
      if ( !v52 )
        v231 = *(_DWORD *)(a3 + 1108);
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "LEADERBOARDS");
      sub_41C400(
        0,
        v231 + *(_DWORD *)(a3 + 668),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v65 = (6 - *((_DWORD *)v4 + 5433)) % 6;
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      v66 = (void *)sub_41A250(v264, v65);
      v280 = 5;
      sub_401AD0((int)&v218, v66, " TOP 500 - VERSUS FRIENDS");
      sub_422C90(
        0,
        v231 + *(_DWORD *)(a3 + 848),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v280 = -1;
      sub_4045E0(v264);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "PRESS UP AND DOWN TO SCROLL");
      sub_422C90(
        0,
        v231 + *(_DWORD *)(a3 + 2228),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "PRESS LEFT AND RIGHT TO CHANGE PAGE");
      sub_422C90(
        0,
        v231 + *(_DWORD *)(a3 + 2328),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      if ( !*((_DWORD *)v4 + 13858) )
      {
        v67 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v67;
        LODWORD(v224) = (int)v67;
        v223 = (int)v67;
        if ( *((_DWORD *)v4 + 13859) )
        {
          sub_402720(&v218, "ADD FRIENDS ON STEAM TO");
          sub_422C90(
            0,
            v231 + *(_DWORD *)(a3 + 1428),
            v218,
            (int)v219,
            v220,
            (int)Block[0],
            (int)Block[1],
            v222,
            v223,
            v224,
            SHIDWORD(v224),
            v225);
          v69 = *(float *)(a4 + 48) + 128.0;
          v225 = 1;
          HIDWORD(v224) = (int)v69;
          LODWORD(v224) = (int)v69;
          v223 = (int)v69;
          sub_402720(&v218, "FILL THIS LEADERBOARD");
          v68 = *(_DWORD *)(a3 + 1528);
        }
        else
        {
          sub_402720(&v218, "ERROR: SCORES UNAVAILABLE");
          v68 = *(_DWORD *)(a3 + 1468);
        }
        sub_422C90(
          0,
          v231 + v68,
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      if ( *((_DWORD *)v4 + 13858) == 1 )
      {
        v70 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v70;
        LODWORD(v224) = (int)v70;
        v223 = (int)v70;
        sub_402720(&v218, "ADD FRIENDS ON STEAM TO");
        sub_422C90(
          0,
          v231 + *(_DWORD *)(a3 + 1428),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v71 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v71;
        LODWORD(v224) = (int)v71;
        v223 = (int)v71;
        sub_402720(&v218, "FILL THIS LEADERBOARD");
        sub_422C90(
          0,
          v231 + *(_DWORD *)(a3 + 1528),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      v72 = *((_DWORD *)v4 + 16487);
      v230 = v72;
      if ( !__OFSUB__(v72, v72 + 12) )
      {
        v227 = (_DWORD *)v72;
        v73 = &v4[32 * v72 + 23432];
        Src = v73;
        do
        {
          v74 = v227;
          if ( (unsigned int)v227 <= 0x1F3 && v72 < *((_DWORD *)v4 + 13858) )
          {
            if ( *((_DWORD *)v4 + 13860) == v72 )
            {
              v75 = 255.0 - *(float *)(a4 + 48);
              v225 = 128;
              HIDWORD(v224) = 128;
              LODWORD(v224) = (int)v75;
              sub_4023C0(&v219, (int)(v73 + 28));
              sub_422EE0(
                (int)(float)((float)*(int *)(a3 + 5188) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v76 = 255.0 - *(float *)(a4 + 48);
              v225 = 0;
              v224 = 0x8000000080LL;
              v223 = (int)v76;
              sub_402690(Src);
              sub_422C90(
                (int)(float)((float)*(int *)(a3 + 5248) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v77 = 255.0 - *(float *)(a4 + 48);
              v225 = 128;
              HIDWORD(v224) = 128;
              LODWORD(v224) = (int)v77;
            }
            else
            {
              v225 = 192;
              v224 = 0xC0000000C0LL;
              sub_4023C0(&v219, (int)(v73 + 28));
              sub_422EE0(
                (int)(float)((float)*(int *)(a3 + 5188) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 0;
              v224 = 0xC0000000C0LL;
              v223 = 192;
              sub_402690(Src);
              sub_422C90(
                (int)(float)((float)*(int *)(a3 + 5248) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 192;
              v224 = 0xC0000000C0LL;
            }
            sub_405660(&v219, *((_DWORD *)Src + 6), a4);
            sub_422EE0(
              (int)(float)((float)*(int *)(a3 + 6900) + (float)(*((float *)v4 + 5436) * 50.0)),
              v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v74 = v227;
            v73 = (char *)Src;
            v72 = v230;
          }
          ++v72;
          v227 = (_DWORD *)((char *)v74 + 1);
          v73 += 32;
          v78 = *((_DWORD *)v4 + 16487) + 12;
          v230 = v72;
          Src = v73;
        }
        while ( v72 < v78 );
      }
      break;
    case 7:
      sub_402690(a1 + 21820);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - 10,
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        255,
        255,
        255);
      v52 = v4[22320] == 0;
      v231 = 0;
      if ( !v52 )
        v231 = *(_DWORD *)(a3 + 1108);
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "LEADERBOARDS");
      sub_41C400(
        0,
        v231 + *(_DWORD *)(a3 + 668),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v79 = (6 - *((_DWORD *)v4 + 5433)) % 6;
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      v80 = (void *)sub_41A250(v263, v79);
      v280 = 6;
      sub_401AD0((int)&v218, v80, " GLOBAL HIGHSCORES");
      sub_422C90(
        0,
        v231 + *(_DWORD *)(a3 + 848),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v280 = -1;
      sub_4045E0(v263);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "PRESS UP AND DOWN TO SCROLL");
      sub_422C90(
        0,
        v231 + *(_DWORD *)(a3 + 2228),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "PRESS LEFT AND RIGHT TO CHANGE PAGE");
      sub_422C90(
        0,
        v231 + *(_DWORD *)(a3 + 2328),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      if ( !*((_DWORD *)v4 + 13859) )
      {
        v81 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v81;
        LODWORD(v224) = (int)v81;
        v223 = (int)v81;
        sub_402720(&v218, "ERROR: SCORES UNAVAILABLE");
        sub_422C90(
          0,
          v231 + *(_DWORD *)(a3 + 1468),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      v82 = *((_DWORD *)v4 + 16487);
      v230 = v82;
      if ( v82 < 0 )
      {
        v82 = 0;
        *((_DWORD *)v4 + 16487) = 0;
        v230 = 0;
      }
      if ( !__OFSUB__(v82, v82 + 12) )
      {
        v83 = &v4[32 * v82 + 39432];
        Src = v83;
        do
        {
          if ( (unsigned int)v82 <= 0x1F3 && v82 < *((_DWORD *)v4 + 13859) )
          {
            if ( *((_DWORD *)v4 + 13861) == v82 )
            {
              v84 = 255.0 - *(float *)(a4 + 48);
              v225 = 128;
              HIDWORD(v224) = 128;
              LODWORD(v224) = (int)v84;
              sub_4023C0(&v219, (int)(v83 + 28));
              sub_422EE0(
                (int)(float)((float)*(int *)(a3 + 5188) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v85 = 255.0 - *(float *)(a4 + 48);
              v225 = 0;
              v224 = 0x8000000080LL;
              v223 = (int)v85;
              sub_402690(Src);
              sub_422C90(
                (int)(float)((float)*(int *)(a3 + 5248) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v86 = 255.0 - *(float *)(a4 + 48);
              v225 = 128;
              HIDWORD(v224) = 128;
              LODWORD(v224) = (int)v86;
            }
            else
            {
              v225 = 192;
              v224 = 0xC0000000C0LL;
              sub_4023C0(&v219, (int)(v83 + 28));
              sub_422EE0(
                (int)(float)((float)*(int *)(a3 + 5188) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 0;
              v224 = 0xC0000000C0LL;
              v223 = 192;
              sub_402690(Src);
              sub_422C90(
                (int)(float)((float)*(int *)(a3 + 5248) - (float)(*((float *)v4 + 5436) * 50.0)),
                v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
                v218,
                (int)v219,
                v220,
                (int)Block[0],
                (int)Block[1],
                v222,
                v223,
                v224,
                SHIDWORD(v224),
                v225);
              v225 = 192;
              v224 = 0xC0000000C0LL;
            }
            sub_405660(&v219, *((_DWORD *)Src + 6), a4);
            sub_422EE0(
              (int)(float)((float)*(int *)(a3 + 6900) + (float)(*((float *)v4 + 5436) * 50.0)),
              v231 + *(_DWORD *)(100 * (v230 - *((_DWORD *)v4 + 16487)) + a3 + 988),
              v219,
              v220,
              (int)Block[0],
              (int)Block[1],
              v222,
              v223,
              v224,
              SHIDWORD(v224),
              v225);
            v83 = (char *)Src;
            v82 = v230;
          }
          v87 = *((_DWORD *)v4 + 16487);
          ++v82;
          v83 += 32;
          v230 = v82;
          Src = v83;
        }
        while ( v82 < v87 + 12 );
      }
      break;
    case 8:
      sub_402690(a1 + 21820);
      sub_422EE0(
        *(_DWORD *)a3 - *(_DWORD *)(a3 + 8516) - 10,
        *(_DWORD *)(a3 + 308),
        v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        255,
        255,
        255);
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "JOYPAD SETTINGS");
      sub_41C400(
        0,
        45,
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      if ( !v4[268] )
      {
        sub_402720(&v218, "ENABLE JOYPAD");
        sub_422C90(0, 110, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        return;
      }
      sub_402720(&v218, "DISABLE JOYPAD");
      sub_422C90(0, 110, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      v225 = 1;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      if ( !*((_DWORD *)v4 + 66) )
      {
        sub_402720(&v218, "CUSTOMIZE CONTROLS");
        sub_422C90(0, 150, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        v88 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v88;
        LODWORD(v224) = (int)v88;
        v223 = (int)v88;
        sub_402720(&v218, "JOYPAD IS AUTO CONFIGURED");
        sub_422C90(0, 260, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        v89 = *(float *)(a4 + 48) + 128.0;
        v225 = 1;
        HIDWORD(v224) = (int)v89;
        LODWORD(v224) = (int)v89;
        v223 = (int)v89;
        sub_402720(&v218, "FOR XBOX 360 PADS");
        sub_422C90(0, 285, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
        return;
      }
      sub_402720(&v218, "SWITCH TO XBOX MODE");
      sub_422C90(0, 150, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( v4[269] )
      {
        v225 = (int)(float)(*(float *)(a4 + 48) + 128.0);
        HIDWORD(v224) = v225;
        LODWORD(v224) = v225;
        sub_402720(&v219, "???");
        sub_422EE0(
          548,
          40 * *((_DWORD *)v4 + 16487) + 110,
          v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "LEFT: ");
      sub_422C90(220, 190, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( !v4[269] || *((_DWORD *)v4 + 16487) != 2 )
      {
        v225 = 196;
        v224 = 0xC4000000C4LL;
        sub_402690(v4 + 116);
        sub_414BB0(&v219, v213, v214, v215, v216, (int)v217, (int)v218);
        sub_422EE0(548, 190, v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "RIGHT: ");
      sub_422C90(220, 230, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( !v4[269] || *((_DWORD *)v4 + 16487) != 3 )
      {
        v225 = 196;
        v224 = 0xC4000000C4LL;
        sub_402690(v4 + 140);
        sub_414BB0(&v219, v213, v214, v215, v216, (int)v217, (int)v218);
        sub_422EE0(548, 230, v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "ACTION: ");
      sub_422C90(220, 270, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( !v4[269] || *((_DWORD *)v4 + 16487) != 4 )
      {
        v225 = 196;
        v224 = 0xC4000000C4LL;
        sub_402690(v4 + 164);
        sub_414BB0(&v219, v213, v214, v215, v216, (int)v217, (int)v218);
        sub_422EE0(548, 270, v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "BACK: ");
      sub_422C90(220, 310, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( !v4[269] || *((_DWORD *)v4 + 16487) != 5 )
      {
        v225 = 196;
        v224 = 0xC4000000C4LL;
        sub_402690(v4 + 188);
        sub_414BB0(&v219, v213, v214, v215, v216, (int)v217, (int)v218);
        sub_422EE0(548, 310, v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "SCORES: ");
      sub_422C90(220, 350, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( !v4[269] || *((_DWORD *)v4 + 16487) != 6 )
      {
        v225 = 196;
        v224 = 0xC4000000C4LL;
        sub_402690(v4 + 212);
        sub_414BB0(&v219, v213, v214, v215, v216, (int)v217, (int)v218);
        sub_422EE0(548, 350, v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "UP: ");
      sub_422C90(220, 390, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( !v4[269] || *((_DWORD *)v4 + 16487) != 7 )
      {
        v225 = 196;
        v224 = 0xC4000000C4LL;
        sub_402690(v4 + 68);
        sub_414BB0(&v219, v213, v214, v215, v216, (int)v217, (int)v218);
        sub_422EE0(548, 390, v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      }
      v225 = 0;
      v224 = 0xFF000000FFLL;
      v223 = 255;
      sub_402720(&v218, "DOWN: ");
      sub_422C90(220, 430, v218, (int)v219, v220, (int)Block[0], (int)Block[1], v222, v223, v224, SHIDWORD(v224), v225);
      if ( !v4[269] || *((_DWORD *)v4 + 16487) != 8 )
      {
        v225 = 196;
        v224 = 0xC4000000C4LL;
        sub_402690(v4 + 92);
        sub_414BB0(&v219, v213, v214, v215, v216, (int)v217, (int)v218);
        v218 = (char *)430;
        v217 = (char *)548;
LABEL_384:
        sub_422EE0(
          (int)v217,
          (int)v218,
          v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
      }
      break;
    case 9:
      v225 = 1;
      v224 = 0xC4000000C4LL;
      v223 = 196;
      sub_402720(&v218, "ENTER YOUR NAME FOR ONLINE LEADERBOARDS");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 948),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v90 = sub_4311C0(*(float *)(a4 + 52), 32);
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      if ( v90 <= 16 )
      {
        sub_402690(v4 + 55472);
        sub_41C400(
          0,
          *(_DWORD *)(a3 + 1348),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
      }
      else
      {
        sub_402690(v4 + 55472);
        sub_41C400(
          0,
          *(_DWORD *)(a3 + 1348),
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        v225 = 2;
        v224 = 255;
        v223 = 255;
        v222 = 255;
        v233 = &v217;
        sub_402720(&v217, "_");
        v216 = *(_DWORD *)(a3 + 1460);
        v280 = 7;
        sub_402690(v4 + 55472);
        v215 = *(_DWORD *)(a3 + 6084) + sub_422930(v209, v210, (int)v211, v212, (int)v213, v214, 2) / 2;
        v280 = -1;
        sub_41C400(
          v215,
          v216,
          v217,
          (int)v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SBYTE4(v224),
          v225);
        v6 = v231;
      }
      sub_4311C0(*(float *)(v6 + 52), 32);
      v91 = (int *)(a3 + 4636);
      for ( mm = 0; mm < 26; ++mm )
      {
        v225 = 0;
        v224 = 0xD7000000D7LL;
        v223 = 215;
        v229[0] = mm + 65;
        sub_402280(&v218, (int)v229);
        sub_422C90(
          *v91,
          *(_DWORD *)(a3 + 1828),
          v218,
          (int)v219,
          v220,
          (int)Block[0],
          (int)Block[1],
          v222,
          v223,
          v224,
          SHIDWORD(v224),
          v225);
        v91 += 26;
      }
      v225 = 0;
      v224 = 0xD7000000D7LL;
      v223 = 215;
      sub_402720(&v218, "_");
      sub_422C90(
        *(_DWORD *)(a3 + 7340),
        *(_DWORD *)(a3 + 1828),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 215;
      v224 = 0xD7000000D7LL;
      sub_402720(&v219, "DEL  END");
      v93 = *(_DWORD *)a3;
      v218 = *(char **)(a3 + 1948);
      v217 = *(char **)(a3 + 4 * v93 + 4428);
      goto LABEL_384;
    case 10:
      v225 = 2;
      v224 = 0x1000000FFLL;
      v223 = 255;
      v222 = 255;
      sub_402720(&v217, "OVERSCAN SETTINGS");
      sub_41C400(
        0,
        *(_DWORD *)(a3 + 208),
        v217,
        (int)v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SBYTE4(v224),
        v225);
      v225 = 1;
      v224 = 0xC4000000C4LL;
      v223 = 196;
      sub_402720(&v218, "USE OUYA D-PAD TO ADJUST TV OVERSCAN");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 216) + *(_DWORD *)(a3 + 208),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      v225 = 1;
      v224 = 0xC4000000C4LL;
      v223 = 196;
      sub_402720(&v218, "PRESS O BUTTON TO START GAME");
      sub_422C90(
        0,
        *(_DWORD *)(a3 + 216)
      + *(_DWORD *)(a3 + 208)
      + *(_DWORD *)(a3 + 180)
      - *(_DWORD *)(a3 + 524)
      - *(_DWORD *)(a3 + 380),
        v218,
        (int)v219,
        v220,
        (int)Block[0],
        (int)Block[1],
        v222,
        v223,
        v224,
        SHIDWORD(v224),
        v225);
      break;
  }
}

