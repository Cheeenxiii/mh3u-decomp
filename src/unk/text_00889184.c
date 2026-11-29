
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
s32 func_003207c0(s32);
s32 lock_00872e5c();
s32 release_00872edc(s32);
void func_00889184(s32 arg0)
{
  unsigned char new_var;
  s32 new_var2;
  lock_00872e5c();
  new_var = 0 & 0xFFFFFFFF;
  func_003207c0(arg0 + 0x50);
  release_00872edc(arg0);
  arg0 = !(arg0 & 0xFFFFu);
  new_var2 = arg0;
  if (((new_var2 && (!arg0)) && new_var2) != new_var)
  {
  }
  arg0 = !(arg0 & 0xFFFFu);
}
