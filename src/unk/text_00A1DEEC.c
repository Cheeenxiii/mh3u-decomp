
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
s32 func_001056f0(s32, s32);
s32 findEntry_00a1deec(u8 *arg0, s32 arg1)
{
  volatile unsigned char new_var2;
  u32 var_r4;
  s32 new_var;
  u8 *temp_r5;
  var_r4 = 0;
  new_var2 = 0U;
  if (((u32) (*((u32 *) (arg0 + 8)))) > new_var2)
  {
    do
    {
      temp_r5 = *((u8 **) ((*((s32 *) (arg0 + 0xC))) + (var_r4 * 4)));
      if (func_001056f0(*((s32 *) (temp_r5 + 0)), arg1) != 0)
      {
        var_r4 += 1;
      }
      else
      {
        return new_var = *((s32 *) (temp_r5 + 8));
      }
    }
    while (((u32) (*((u32 *) (arg0 + 8)))) > var_r4);
  }
  return 0x7FFFFFFF;
}
