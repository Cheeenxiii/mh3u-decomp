#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005809EC.cpp
typedef struct S0_5809EC S0_5809EC;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_5809EC;
struct S0_5809EC { char pad80[0x80]; u32 m80; };
u32 func_003f8d34(S0_5809EC* p) { return p->m80; }
s32 func_00953360(s32, s32, s32);
s32 func_0097e030();


void func_003f8d3c(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x80));
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
        }
        if (arg1 != 0) {
            func_00953360(arg1, 2, 1);
        }
        (*(s32 *)((u8 *)(arg0) + 0x80)) = arg1;
    }
}
