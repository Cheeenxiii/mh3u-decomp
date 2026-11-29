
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
s32 isInArea_00976f88();
s32 func_004348cc(u8 *arg0)
{
  s32 new_var;
  if (new_var)
  {
    new_var = *((s32 *) (((u8 *) arg0) + 0x280));
  }
  else
  {
    new_var = *((s32 *) (((u8 *) arg0) + 0x280));
  }
  if ((new_var == 0xB) && (isInArea_00976f88() != 0))
  {
    return 1;
  }
  return 0;
}
