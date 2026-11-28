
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
void uCnsGroup_cGroup_vf6(u8 *arg0, s32 arg1)
{
  int new_var2;
  u8 *new_var;
  u32 var_r4;
  volatile unsigned int new_var3;
  u8 *temp_r0;
  var_r4 = 0;
  new_var3 = 0U;
  if (((u32) (*((u32 *) (((u8 *) arg0) + 0xC)))) > new_var3)
  {
    do
    {
      new_var2 = 0x70;
      temp_r0 = (*((u8 **) (((u8 *) arg0) + 0x14))) + (var_r4 * new_var2);
      (*((s32 (**)(u8 *, s32)) (((u8 *) (*((u32 *) temp_r0))) + 0x58)))(temp_r0, arg1);
      var_r4 += 1;
    }
    while (((u32) (*((u32 *) (0xC + (new_var = (u8 *) arg0))))) > var_r4);
  }
}
