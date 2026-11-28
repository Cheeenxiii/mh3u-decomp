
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
s32 setPositionIfChanged(s32, s32);
void func_0019f164(void **arg0, s32 arg2, s32 arg3)
{
  u8 *new_var;
  int new_var2;
  s32 temp_r0;
  s32 temp_r4;
  temp_r4 = arg3;
 dummy_label_564699: ;
  new_var = ((u8 *) (*arg0)) + 0xF4;
  temp_r0 = (*((s32 (**)(void **, s32)) new_var))(arg0, new_var2);
  new_var2 = temp_r4;
  if (temp_r0 != 0)
  {
    setPositionIfChanged(temp_r0, temp_r4);
  }
}
