#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_004A0214.cpp
typedef struct S0_4A0214 S0_4A0214;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_4A0214;
struct S0_4A0214 { char pad20[0x20]; u32 m20; };
u32 func_0013ef98(S0_4A0214* p) { return p->m20; }

void func_0013ef7c(u8 *arg0, s32 arg1, u32 arg2) {
    s32 var_hi;
    u32 temp_r3;

    temp_r3 = (*(u32 *)((u8 *)(arg0) + 0x24));
    var_hi = temp_r3 > 0U;
    if (temp_r3 != 0) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x20)) > arg2;
    }
    if (var_hi) {
        *(s32 *)(temp_r3 + (arg2 * 4)) = arg1;
    }
}

