

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
s32 cGUIObjPolygon_isColorOpaque(u8 *);

void cGUIObjPolygon_setId_00324ecc(u8 *arg0, s32 *arg1)
{
  s32 temp_r0;
  s32 temp_r1;
  temp_r0 = *arg1;
  temp_r1 = *((s32 *) (arg0 + 0xbc));
  if (temp_r0 != temp_r1)
  {
    *((s32 *) (arg0 + 0xc0)) = temp_r0;
    *((s32 *) (arg0 + 0xbc)) = temp_r0;
    cGUIObjPolygon_isColorOpaque(arg0);
    temp_r0 = 0x18 | ((*((u32 *) (arg0 + 0x78))) >> 0x10);
    *((u16 *) (arg0 + 0x7A)) = (u16) temp_r0;
    temp_r0 = 0x18 | ((*((u32 *) (arg0 + 0x78))) >> 0x10);
  }
}

void func_00324f08(u8 *arg0, s32 *arg1)
{
  s32 temp_r0;
  s32 temp_r1;
  temp_r0 = *arg1;
  temp_r1 = *((s32 *) (arg0 + 0xc4));
  if (temp_r0 != temp_r1)
  {
    *((s32 *) (arg0 + 0xC8)) = temp_r0;
    *((s32 *) (arg0 + 0xc4)) = temp_r0;
    cGUIObjPolygon_isColorOpaque(arg0);
    temp_r0 = 0x18 | ((*((u32 *) (arg0 + 0x78))) >> 0x10);
    *((u16 *) (arg0 + 0x7A)) = (u16) temp_r0;
    temp_r0 = 0x18 | ((*((u32 *) (arg0 + 0x78))) >> 0x10);
  }
}

void cGUIObjPolygon_setId_00324f44(u8 *arg0, s32 *arg1)
{
  s32 temp_r0;
  s32 temp_r1;
  temp_r0 = *arg1;
  temp_r1 = *((s32 *) (arg0 + 0xbc));
  if (temp_r0 != temp_r1)
  {
    *((s32 *) (arg0 + 0xc4)) = temp_r0;
    *((s32 *) (arg0 + 0xbc)) = temp_r0;
    cGUIObjPolygon_isColorOpaque(arg0);
    temp_r0 = 0x18 | ((*((u32 *) (arg0 + 0x78))) >> 0x10);
    *((u16 *) (arg0 + 0x7A)) = (u16) temp_r0;
    temp_r0 = 0x18 | ((*((u32 *) (arg0 + 0x78))) >> 0x10);
  }
}
