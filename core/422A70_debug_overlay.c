/* ---- sub_422A70 @ 0x422a70 size 0x219 ---- */
int __thiscall sub_422A70(char *this, int a2)
{
  int v3; // edi
  char *v4; // esi

  v3 = 100;
  *(this + 73872) = 0;
  v4 = this + 73884;
  do
  {
    sub_4012B0(v4, &byte_4F052D, 0);
    v4 += 24;
    --v3;
  }
  while ( v3 );
  sub_4012B0(this + 73884, "TIME", 4u);
  sub_4012B0(this + 73908, "HYPER MODE", 0xAu);
  sub_4012B0(this + 73932, "NEW RECORD", 0xAu);
  sub_4012B0(this + 73956, "BEST: 99999:59", 0xEu);
  sub_4012B0(this + 73980, "LEVEL UP", 8u);
  sub_4012B0(this + 74004, "LEVEL UP", 8u);
  sub_4012B0(this + 74028, "POINT", 5u);
  sub_4012B0(this + 74052, "LINE", 4u);
  sub_4012B0(this + 74076, "TRIANGLE", 8u);
  sub_4012B0(this + 74100, "SQUARE", 6u);
  sub_4012B0(this + 74124, "PENTAGON", 8u);
  sub_4012B0(this + 74148, "HEXAGON", 7u);
  sub_4012B0(this + 74172, "FPS: 9999", 9u);
  sub_4012B0(this + 74196, "NEW RECORD", 0xAu);
  sub_4012B0(this + 74220, "POINT", 5u);
  sub_4012B0(this + 74244, "LINE", 4u);
  sub_4012B0(this + 74268, "TRIANGLE", 8u);
  sub_4012B0(this + 74292, "SQUARE", 6u);
  sub_4012B0(this + 74316, "PENTAGON", 8u);
  sub_4012B0(this + 74340, "HEXAGON", 7u);
  sub_4012B0(this + 74364, "NEW RECORD", 0xAu);
  sub_4012B0(this + 74388, "POINT", 5u);
  sub_4012B0(this + 74412, "LINE", 4u);
  sub_4012B0(this + 74436, "TRIANGLE", 8u);
  sub_4012B0(this + 74460, "SQUARE", 6u);
  sub_4012B0(this + 74484, "PENTAGON", 8u);
  return sub_4012B0(this + 74508, "HEXAGON", 7u);
}

