#include "types.h"

extern f32 calcSqDist(void *a, void *b);
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0068A368.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
f32 func_005ad784() { return 2e+02f; }
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a07d24(void *self);

s32 isWithinDistance(void *a, void *b, f32 r)
{
    return calcSqDist(a, b) <= r * r;
}

void addToValueClamped(u16 *arg0, s32 arg1) {
    u32 var_r1;

    var_r1 = arg1 + *arg0;
    if (var_r1 >= 0x10000U) {
        var_r1 = -1U;
    }
    *arg0 = (u16) var_r1;
}

void func_005ad764(u32 *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1 = arg1 + *arg0;
    if (temp_r1 > 0xF423FU) {
        *arg0 = 0xF423F;
        return;
    }
    *arg0 = temp_r1;
}

