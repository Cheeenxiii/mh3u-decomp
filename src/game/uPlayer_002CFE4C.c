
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
s32 uPlayer_requestEffect(s32, s32, s32, s32, s32);
extern s32 data_00b030d8;
void func_002cfe4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  volatile char new_var;
  if (arg2 != 0)
  {
    new_var = 3;
    uPlayer_requestEffect(arg0, *(((&data_00b030d8) + new_var) + (arg3 * 1)), 0, arg1, 1);
    uPlayer_requestEffect(arg0, (*((&data_00b030d8) + (arg3 * 1))) + 0xA, 2, arg1, 1);
  }
  else
  {
    uPlayer_requestEffect(arg0, *((&data_00b030d8) + (arg3 * 1)), 2, arg1, 1);
  }
}
