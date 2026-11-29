/* ---- sub_439910 @ 0x439910 size 0x47d ---- */
int __thiscall sub_439910(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // edi
  _DWORD *v3; // ebx
  __int64 v4; // rax
  int v5; // ecx
  bool v6; // zf
  __int64 PerformanceCounter; // rax
  bool v8; // cf
  int v9; // esi
  int v10; // ecx
  unsigned int v11; // esi
  unsigned int v12; // ecx
  unsigned int v13; // esi
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // ecx
  unsigned int v17; // esi
  int v18; // edi
  unsigned int v19; // eax
  unsigned __int64 v20; // rax
  _DWORD *v21; // eax
  int v22; // ebx
  unsigned int v23; // edx
  unsigned int v24; // ecx
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // kr08_8
  int v27; // esi
  int v28; // ecx
  _DWORD *v29; // esi
  unsigned int v30; // esi
  int v31; // edi
  double v32; // xmm0_8
  int v33; // eax
  unsigned int v34; // esi
  int v35; // ecx
  int v36; // eax
  double v38; // [esp+1Ch] [ebp-14h]
  unsigned int v40; // [esp+28h] [ebp-8h]
  int v41; // [esp+2Ch] [ebp-4h]

  v2 = a2;
  v3 = this;
  (*(void (__thiscall **)(_DWORD *))(*a2 + 4))(a2);
  (*(void (__thiscall **)(_DWORD *))(*v2 + 8))(v2);
  v4 = ((__int64 (*)(void))SDL_GetPerformanceCounter)();
  v6 = *(_BYTE *)v3 == 0;
  *((_QWORD *)v3 + 20) = v4;
  if ( !v6 )
  {
    do
    {
      PerformanceCounter = SDL_GetPerformanceCounter(v5, HIDWORD(v4));
      v8 = (unsigned int)PerformanceCounter < v3[40];
      v9 = PerformanceCounter - v3[40];
      v3[40] = PerformanceCounter;
      v10 = HIDWORD(PerformanceCounter) - (v8 + v3[41]);
      v8 = __CFADD__(v9, v3[42]);
      v3[42] += v9;
      v11 = v3[42];
      v3[43] += v10 + v8;
      v12 = (*((_QWORD *)v3 + 22) + __PAIR64__(v3[43], v11)) >> 32;
      v13 = v3[44] + v11;
      LODWORD(v14) = v3[39];
      v3[41] = HIDWORD(PerformanceCounter);
      HIDWORD(v14) = v3[38];
      if ( __PAIR64__(v12, v13) >= __PAIR64__(v14, HIDWORD(v14)) )
      {
        v25 = *((_QWORD *)v3 + 21);
      }
      else
      {
        do
        {
          SDL_Delay(1);
          v15 = ((__int64 (*)(void))SDL_GetPerformanceCounter)();
          v16 = v3[47];
          v8 = (unsigned int)v15 < v3[40];
          v17 = v15 - v3[40];
          v3[40] = v15;
          v18 = HIDWORD(v15) - (v8 + v3[41]);
          v8 = __CFADD__(v17, v3[42]);
          v3[42] += v17;
          v19 = v3[46];
          v3[43] += v18 + v8;
          v40 = v17;
          v41 = v18;
          v3[41] = HIDWORD(v15);
          if ( __PAIR64__(v18, v17) > __PAIR64__(v16, v19) )
          {
            v17 = v19;
            v40 = v19;
            v18 = v16;
            v41 = v16;
          }
          v20 = *((_QWORD *)v3 + 22);
          if ( __PAIR64__(v18, v17) < v20 )
          {
            if ( *(_QWORD *)&v3[2 * v3[304] + 48] == v20 )
            {
              v21 = v3 + 50;
              v22 = 32;
              v23 = 0;
              v24 = 0;
              do
              {
                if ( *((_QWORD *)v21 - 1) > __PAIR64__(v23, v24) )
                {
                  v24 = *(v21 - 2);
                  v23 = *(v21 - 1);
                }
                if ( *(_QWORD *)v21 > __PAIR64__(v23, v24) )
                {
                  v24 = *v21;
                  v23 = v21[1];
                }
                if ( *((_QWORD *)v21 + 1) > __PAIR64__(v23, v24) )
                {
                  v24 = v21[2];
                  v23 = v21[3];
                }
                if ( *((_QWORD *)v21 + 2) > __PAIR64__(v23, v24) )
                {
                  v24 = v21[4];
                  v23 = v21[5];
                }
                v21 += 8;
                --v22;
              }
              while ( v22 );
              v3 = this;
              v18 = v41;
              *(this + 44) = v24;
              *(this + 45) = v23;
            }
          }
          else
          {
            v3[44] = v17;
            v3[45] = v18;
          }
          LODWORD(v14) = v3[304];
          v3[2 * (_DWORD)v14 + 48] = v40;
          v3[2 * (_DWORD)v14 + 49] = v18;
          v3[304] = ((unsigned __int8)v3[304] + 1) & 0x7F;
          v25 = *((_QWORD *)v3 + 21);
          v26 = *((_QWORD *)v3 + 22) + v25;
          v12 = v26;
          HIDWORD(v14) = v3[38];
        }
        while ( v26 < *((_QWORD *)v3 + 19) );
        LODWORD(v14) = v3[39];
      }
      if ( v25 < __PAIR64__(v14, HIDWORD(v14)) )
      {
        do
        {
          v14 = SDL_GetPerformanceCounter(v12, HIDWORD(v14));
          v8 = (unsigned int)v14 < v3[40];
          v27 = v14 - v3[40];
          v3[40] = v14;
          v28 = HIDWORD(v14) - (v8 + v3[41]);
          v8 = __CFADD__(v27, v3[42]);
          v3[42] += v27;
          v3[41] = HIDWORD(v14);
          v3[43] += v28 + v8;
          v12 = v3[42];
        }
        while ( *((_QWORD *)v3 + 21) < *((_QWORD *)v3 + 19) );
      }
      v29 = a2;
      sub_439350(v3, a2);
      while ( *((_QWORD *)v3 + 21) >= *((_QWORD *)v3 + 19) )
      {
        v30 = v3[38];
        v31 = v3[39];
        v38 = (double)*((unsigned __int64 *)v3 + 19);
        v32 = (double)*((unsigned __int64 *)v3 + 153);
        v8 = v3[42] < v30;
        v3[42] -= v30;
        v29 = a2;
        v3[43] -= v8 + v31;
        *((double *)v3 + 18) = v38 / v32;
        (*(void (__thiscall **)(_DWORD *))(*a2 + 8))(a2);
      }
      if ( *((_BYTE *)v3 + 60) )
      {
        v33 = 0;
        if ( v3[14] == 1 )
          v33 = 4097;
        SDL_SetWindowFullscreen(v3[1], v33);
        v6 = v3[14] == 1;
        *((_BYTE *)v3 + 60) = 0;
        *((_BYTE *)v3 + 32) = v6;
        FNA3D_GetDrawableSize();
        v29 = a2;
        (*(void (__thiscall **)(_DWORD *, _DWORD, _DWORD))(*a2 + 20))(a2, v3[3], v3[4]);
        FNA3D_ResetBackbuffer(v3[2], v3 + 3);
      }
      FNA3D_GetDrawableSize();
      FNA3D_SetViewport(v3[2], v3 + 18);
      FNA3D_Clear(v3[2], 1, v3 + 24, 1065353216, 0);
      (*(void (__thiscall **)(_DWORD *))(*v29 + 12))(v29);
      FNA3D_SwapBuffers(v3[2], 0, 0, v3[1]);
    }
    while ( *(_BYTE *)v3 );
    v2 = a2;
  }
  v34 = 0;
  v35 = v3[312];
  if ( (v3[313] - v35) >> 2 )
  {
    do
    {
      v36 = SDL_GameControllerFromInstanceID(*(_DWORD *)(v3[312] + 4 * v34));
      SDL_GameControllerClose(v36);
      ++v34;
      v35 = v3[312];
    }
    while ( v34 < (v3[313] - v35) >> 2 );
  }
  v3[313] = v35;
  FNA3D_AddDisposeVertexBuffer(v3[2], v3[310]);
  FNA3D_AddDisposeEffect(v3[2], v3[34]);
  FNA3D_DestroyDevice(v3[2]);
  SDL_DestroyWindow(v3[1]);
  SDL_QuitSubSystem(8224);
  return (*(int (__thiscall **)(_DWORD *))(*v2 + 16))(v2);
}

