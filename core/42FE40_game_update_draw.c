/* ---- sub_42FE40 @ 0x42fe40 size 0x2ef ---- */
int __usercall sub_42FE40@<eax>(int a1@<ecx>, double a2@<st0>)
{
  _DWORD *v3; // edi
  int *v4; // ebx
  float v5; // xmm0_4
  int v6; // eax
  int *v7; // edi
  int v8; // eax
  int v9; // edx
  int result; // eax
  double v11; // xmm1_8
  float v12; // xmm0_4
  double v13; // xmm1_8
  float v14; // xmm0_4
  double v15; // xmm1_8
  double v16; // xmm1_8
  float v17; // xmm0_4
  int v18; // [esp+8h] [ebp-20h]
  float v19; // [esp+8h] [ebp-20h]
  _DWORD *v20; // [esp+Ch] [ebp-1Ch]
  int v21; // [esp+1Ch] [ebp-Ch]
  _DWORD *v22; // [esp+24h] [ebp-4h]

  v3 = (_DWORD *)(a1 + 263112);
  v4 = (int *)(a1 + 65976);
  v22 = (_DWORD *)(a1 + 263112);
  if ( *(_BYTE *)(a1 + 139848) )
    sub_422A70((char *)(a1 + 65976), a1 + 263112);
  else
    v22 = (_DWORD *)(a1 + 263112);
  if ( *(float *)(a1 + 392) > 0.0 )
  {
    v5 = 255.0 - *(float *)(a1 + 263160);
    *(float *)(a1 + 428) = v5;
    sub_4247D0(v4, (int)v5);
    v22 = v3;
  }
  if ( *(float *)(a1 + 348) > 0.0 )
  {
    sub_41F7A0(v4);
    v22 = v3;
  }
  v18 = a1 + 16;
  if ( *(_DWORD *)(a1 + 21684) == 4 )
    sub_41DFD0(v4, v18, v3);
  else
    sub_41C870((int)v4, a2, v18, v3);
  sub_41A540(a1 + 16, a2, (int)v4);
  *(_DWORD *)(a1 + 99800) = 0;
  *(_DWORD *)(a1 + 99804) = 0;
  v6 = *(_DWORD *)(a1 + 21780) + *(_DWORD *)(a1 + 21784) + *(_DWORD *)(a1 + 21776);
  v21 = 0;
  *(_DWORD *)(a1 + 21796) = v6;
  if ( v6 > 0 )
  {
    v7 = (int *)(a1 + 20384);
    do
    {
      v8 = *(v7 - 600);
      if ( v8 == -1 )
        sub_41BE20(v4, *(v7 - 300), *v7, 0, 0, 0, 0);
      else
        sub_41BE20(
          v4,
          *(v7 - 300),
          *v7,
          0,
          *(_DWORD *)(a1 + 4 * v8 + 75624),
          *(_DWORD *)(a1 + 4 * v8 + 75664),
          *(_DWORD *)(a1 + 4 * v8 + 75704));
      ++v7;
      ++v21;
    }
    while ( v21 < *(_DWORD *)(a1 + 21796) );
    v3 = v22;
  }
  sub_4386C0(*(_DWORD *)(a1 + 75624), *(_DWORD *)(a1 + 75664), *(_DWORD *)(a1 + 75704));
  sub_42FD90(*(_DWORD **)(a1 + 139808));
  v20 = (_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 21684) == 4 )
  {
    sub_41F210(v20);
    sub_42FDD0(*(_DWORD **)(a1 + 139808));
  }
  else
  {
    sub_41ECF0((int)v20);
    if ( *(float *)(a1 + 348) <= 0.0 )
    {
      sub_405DD0(a1 + 16, v4, (int)v3);
      sub_42FDD0(*(_DWORD **)(a1 + 139808));
      sub_407B50((char *)(a1 + 16), v9, (int)v4, (int)v3);
    }
  }
  result = sub_4389C0(0, 0, 0);
  v11 = *(double *)(a1 + 66032);
  if ( v11 <= 0.0 )
  {
    v15 = *(double *)(a1 + 66024);
    if ( v15 > 0.0 )
    {
      v19 = v15;
      ((void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_438760)(0, 0, LODWORD(v19), (float)*(int *)(a1 + 66004));
      v16 = *(double *)(a1 + 66024);
      v17 = v16;
      return ((_DWORD (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_438760)(
               (double)*(int *)(a1 + 66000) - v16,
               0,
               LODWORD(v17),
               (float)*(int *)(a1 + 66004));
    }
  }
  else
  {
    v12 = v11;
    ((void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_438760)(0, 0, (float)*(int *)(a1 + 66000), LODWORD(v12));
    v13 = *(double *)(a1 + 66032);
    v14 = v13;
    return ((_DWORD (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_438760)(
             0,
             (double)*(int *)(a1 + 66004) - v13,
             (float)*(int *)(a1 + 66000),
             LODWORD(v14));
  }
  return result;
}

