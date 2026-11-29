/* Not matching yet: equivalent code, a few instructions differ. */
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
s32 func_002d4498(s32);
extern s32 data_00beb6b0;
void func_003c6010(s32 arg0)
{
  s32 new_var;
  u8 *temp_r4;
  if (arg0 == 0)
  {
    return;
  }
  if (new_var)
  {
    temp_r4 = ((u8 *) arg0) + 0x1400;
    temp_r4 = temp_r4 + 0x2B4;
    new_var = *((s32 *) temp_r4);
  }
  else
  {
    temp_r4 = ((u8 *) arg0) + 0x1400;
    temp_r4 = temp_r4 + 0x2B4;
    new_var = *((s32 *) temp_r4);
  }
  if (new_var != 0)
  {
    func_002d4498(data_00beb6b0);
    *((s32 *) temp_r4) = 0;
  }
}
