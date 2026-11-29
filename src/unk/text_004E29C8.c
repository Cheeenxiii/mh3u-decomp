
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
s32 func_004e12bc(s32);
void func_00a44074(s32);
void func_004e29c8(u8 *arg0)
{
  s32 *p;
  s32 new_var;
  p = (s32 *) (arg0 + 4);
  func_004e12bc(*p);
  *p = 0;
  func_00a44074(new_var = (s32) arg0);
}
