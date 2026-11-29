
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
s32 nn_fs_Unmount(s32);
s32 func_0010959c();
extern s32 data_00cb8f48;
s32 func_0010353c(void)
{
  s32 temp_r0;
  s32 new_var;
  temp_r0 = nn_fs_Unmount(data_00cb8f48) & 0x80000000;
  new_var = temp_r0;
  if (((new_var & 0x80000000) != 0) & 0xFFFF)
  {
    return func_0010959c();
  }
  if (1)
  {
    return temp_r0;
  }
}
