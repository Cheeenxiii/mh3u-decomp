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

void addPosition_0097d8f8(void *a, void *b)
{
  f32 *new_var;
  f32 *p = (f32 *) a;
  f32 *q = (f32 *) b;
  new_var = q;
  p[8] += new_var[0];
  p[9] += q[1];
  p[10] += q[2];
  p += 12;
  p[0] += q[0];
  p[1] += q[1];
  p[2] += q[2];
}

s32 func_0097d960(u8 *arg0) {
    s32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x4C));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x4C)) = NULL;
            goto block_5;
        }
        return 1;
    }
block_5:
    return 0;
}
