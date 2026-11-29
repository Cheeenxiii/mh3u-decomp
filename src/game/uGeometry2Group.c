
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
void uGeometry2Group_vf12(u8 *arg0, s32 arg1)
{
  int new_var;
  volatile unsigned short new_var2;
  u32 temp_r6;
  u32 var_r4;
  void **temp_r0;
  temp_r6 = *((u32 *) (arg0 + 0x40));
  var_r4 = 0;
  new_var2 = 0U;
  if (temp_r6 > new_var2)
  {
    do
    {
      if ((*((u32 *) (arg0 + 0x40))) > var_r4)
      {
        temp_r0 = *((void ***) ((*((s32 *) (arg0 + 0x4C))) + (new_var = var_r4 * 4)));
        if (temp_r0 != ((void *) 0))
        {
          (*((s32 (**)(void **, s32)) (((u8 *) (*temp_r0)) + 0x30)))(temp_r0, arg1);
        }
      }
      var_r4 += 1;
    }
    while (var_r4 < temp_r6);
  }
}
