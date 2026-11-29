/* ---- sub_4013A0 @ 0x4013a0 size 0x451 ---- */
int __thiscall sub_4013A0(char *this, int a2, int a3)
{
  char *v4; // esi
  int v5; // ebx
  int result; // eax

  sub_4012B0(this + 496, "unknown", 7u);
  v4 = this;
  v5 = 20;
  do
  {
    sub_4012B0(v4, &byte_4F052D, 0);
    v4 += 24;
    --v5;
  }
  while ( v5 );
  result = a2;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      sub_4012B0(this, "MAIN MENU", 9u);
      sub_4012B0(this + 24, "TAP TO START", 0xCu);
      sub_4012B0(this + 48, "STAGE SELECT", 0xCu);
      sub_4012B0(this + 72, "TOUCH THE LEFT AND RIGHT", 0x18u);
      sub_4012B0(this + 96, "SIDES OF THE SCREEN TO MOVE", 0x1Bu);
      sub_4012B0(this + 120, "TAP TO CONTINUE", 0xFu);
      sub_4012B0(this + 144, "TAP THE SCREEN TO RETRY", 0x17u);
      sub_4012B0(this + 168, "CREDITS", 7u);
      sub_4012B0(this + 192, "CANCEL", 6u);
      sub_4012B0(this + 216, "TAP TO CONFIRM", 0xEu);
      sub_4012B0(this + 240, "CLEAR RECORDS", 0xDu);
      sub_4012B0(this + 264, "HIGH SCORES", 0xBu);
      sub_4012B0(this + 360, "TAP TO CONFIRM", 0xEu);
      sub_4012B0(this + 384, "TAP TO SELECT", 0xDu);
      *((_DWORD *)this + 120) = 1;
      *((_DWORD *)this + 121) = a3;
      return a3;
    }
    else if ( a2 == 2 )
    {
      sub_4012B0(this, "MAIN MENU", 9u);
      sub_4012B0(this + 24, "PRESS PLAY TO START", 0x13u);
      sub_4012B0(this + 48, "STAGE SELECT", 0xCu);
      sub_4012B0(this + 72, "LEFT - PRESS TOUCH SURFACE ( BUTTON A )", 0x27u);
      sub_4012B0(this + 96, "RIGHT - PRESS PLAY ( BUTTON X )", 0x1Fu);
      sub_4012B0(this + 120, "TAP TO CONTINUE", 0xFu);
      sub_4012B0(this + 144, "PRESS PLAY TO RETRY", 0x13u);
      sub_4012B0(this + 168, "CREDITS", 7u);
      sub_4012B0(this + 192, "CANCEL", 6u);
      sub_4012B0(this + 216, "PRESS PLAY TO CONFIRM", 0x15u);
      sub_4012B0(this + 240, "CLEAR RECORDS", 0xDu);
      sub_4012B0(this + 264, "HIGH SCORES", 0xBu);
      sub_4012B0(this + 360, "PRESS PLAY TO WATCH", 0x13u);
      sub_4012B0(this + 384, "PRESS PLAY TO SELECT", 0x14u);
      *((_DWORD *)this + 120) = 2;
      *((_DWORD *)this + 121) = a3;
      return a3;
    }
  }
  else
  {
    sub_4012B0(this, "ESC - RETURN TO MENU", 0x14u);
    sub_4012B0(this + 24, "PRESS SPACE TO START", 0x14u);
    sub_4012B0(this + 48, "ESC - STAGE SELECT", 0x12u);
    sub_4012B0(this + 72, "PRESS LEFT AND RIGHT KEYS", 0x19u);
    sub_4012B0(this + 96, "TO MOVE AROUND THE HEXAGON", 0x1Au);
    sub_4012B0(this + 120, "PRESS SPACE TO CONTINUE", 0x17u);
    sub_4012B0(this + 144, "PRESS SPACE TO RETRY", 0x14u);
    sub_4012B0(this + 168, "ESC - QUIT", 0xAu);
    sub_4012B0(this + 192, "ESC - CANCEL", 0xCu);
    sub_4012B0(this + 216, "PRESS SPACE TO CONFIRM", 0x16u);
    sub_4012B0(this + 240, "C - CLEAR RECORDS", 0x11u);
    sub_4012B0(this + 264, "TAB - HIGH SCORES", 0x11u);
    sub_4012B0(this + 360, "PRESS SPACE TO CONFIRM", 0x16u);
    result = sub_4012B0(this + 384, "PRESS SPACE TO SELECT", 0x15u);
    if ( a3 == 2 )
    {
      sub_4012B0(this, &unk_4F0658, 0x12u);
      sub_4012B0(this + 24, &unk_4F066C, 0x10u);
      sub_4012B0(this + 48, &unk_4F0680, 0x10u);
      sub_4012B0(this + 72, "PRESS LEFT AND RIGHT", 0x14u);
      sub_4012B0(this + 96, "TO MOVE AROUND THE HEXAGON", 0x1Au);
      sub_4012B0(this + 120, &unk_4F06AC, 0x13u);
      sub_4012B0(this + 144, &unk_4F06C0, 0x10u);
      sub_4012B0(this + 168, &unk_4F06D4, 8u);
      sub_4012B0(this + 192, &unk_4F06E0, 0xAu);
      sub_4012B0(this + 216, &unk_4F06EC, 0x12u);
      sub_4012B0(this + 240, "??? - CLEAR RECORDS", 0x13u);
      sub_4012B0(this + 264, &unk_4F0714, 0xFu);
      sub_4012B0(this + 360, &unk_4F06EC, 0x12u);
      result = sub_4012B0(this + 384, &unk_4F0724, 0x11u);
    }
    *((_DWORD *)this + 120) = 0;
    *((_DWORD *)this + 121) = 0;
  }
  return result;
}

