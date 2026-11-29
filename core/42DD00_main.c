/* ---- sub_42DD00 @ 0x42dd00 size 0x1dc ---- */
int __usercall sub_42DD00@<eax>(int a1@<ecx>, int a2@<edi>, int a3@<esi>, int a4, int a5)
{
  int v5; // eax
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  void *v12; // eax
  int v13; // eax
  void *v14; // eax
  int v15; // eax
  char v16; // [esp-8h] [ebp-Ch]

  v5 = SteamAPI_Init(a1);
  if ( (_BYTE)v5 )
  {
    v7 = 1;
    if ( a4 > 1 )
    {
      LOBYTE(v5) = byte_55E920;
      a3 = v5;
      while ( 1 )
      {
        v8 = strcmp(*(const char **)(a5 + 4 * v7), "-renderer");
        if ( v8 )
          v8 = v8 < 0 ? -1 : 1;
        if ( !v8 )
          break;
        v9 = strcmp(*(const char **)(a5 + 4 * v7), "-audiodriver");
        if ( v9 )
          v9 = v9 < 0 ? -1 : 1;
        if ( !v9 )
        {
          if ( v7 + 1 >= a4 )
          {
            sub_42DEF0("-audiodriver option requires one argument.\n", v16);
            exit(1);
          }
          SDL_SetHintWithPriority("SDL_AUDIODRIVER", *(_DWORD *)(a5 + 4 * v7 + 4), 2);
          goto LABEL_20;
        }
        v10 = strcmp(*(const char **)(a5 + 4 * v7), "-preloadaudio");
        if ( v10 )
          v10 = v10 < 0 ? -1 : 1;
        v11 = (unsigned __int8)a3;
        if ( !v10 )
          v11 = 1;
        ++v7;
        a3 = v11;
        byte_55E920 = v11;
        if ( v7 >= a4 )
          goto LABEL_20;
      }
      if ( v7 + 1 >= a4 )
      {
        sub_42DEF0("-renderer option requires one argument.\n", v16);
        exit(1);
      }
      SDL_SetHintWithPriority("FNA3D_FORCE_DRIVER", *(_DWORD *)(a5 + 4 * v7 + 4), 2);
    }
LABEL_20:
    v12 = operator new(0x4F0u);
    if ( v12 )
      v13 = sub_432540(v12);
    else
      v13 = 0;
    sub_438AD0(v13, 768, 480, 0);
    v14 = operator new(0x40D00u);
    if ( v14 )
    {
      memset(v14, 0, 0x40D00u);
      v15 = sub_42CDF0(a2, a3);
    }
    else
    {
      v15 = 0;
    }
    dword_55E8EC = v15;
    sub_438940(v15);
  }
  else if ( !(unsigned __int8)SteamAPI_RestartAppIfNecessary(221640) )
  {
    sub_438B00("Steamworks failed to initialize!");
    return -1;
  }
  return 0;
}

