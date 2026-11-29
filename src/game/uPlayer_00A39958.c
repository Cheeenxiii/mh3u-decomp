#include "types.h"

extern u8 *data_00c42554;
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

s32 func_00a39958(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xd5c))) + 86)) != (*(u8 *)((u8 *)(data_00c42554) + 0xEE))) {
        return 0;
    }
    return 1;
}

s32 func_00a39980(s32 a, s32 b)
{
  f32 x;
  f32 y;
  ;
  y = *((f32 *) ((*((u32 *) (a + 0xd5c))) + 0x640));
  if (y < ((f32) b))
  {
    return 0;
  }
  return 1;
}
