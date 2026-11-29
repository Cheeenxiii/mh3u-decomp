#include "types.h"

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

void func_00937008(void *arg0, f32 arg1)
{
  f32 *p = (f32 *) arg0;
  u8 *q = (u8 *) arg0;
  if (p[14] != arg1)
  {
    p[14] = arg1;
    arg1 = 1;
    q[0x7c] = arg1;
  }
}

void func_00937028(void *arg0, f32 arg1)
{
    f32 temp;

    temp = *(f32 *)((u8 *)arg0 + 0x3c);
    if (temp != arg1)
    {
        *(f32 *)((u8 *)arg0 + 0x3c) = arg1;
        *(u8 *)((u8 *)arg0 + 0x7c) = 1;
    }
}
