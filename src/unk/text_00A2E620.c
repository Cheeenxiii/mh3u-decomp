#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DDD8.cpp
typedef struct S0_57DDD8 S0_57DDD8;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DDD8;
struct S0_57DDD8 { char pad8[0x8]; u32 m8; };
u32 func_00a2e620(S0_57DDD8* p) { return p->m8; }


u32 func_00a2e628(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 4)) << 6) >> 0x16;
}

u32 func_00a2e638(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 4)) << 0x16) >> 0x19;
}

void func_00a2e648(u8 *self, s32 *arg1, s32 *arg2) {
    *arg1 = 0xC;
    *arg2 = 0;
}

s32 func_00a2e65c(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4)) & 7;
    if ((temp_r0 != 2) && (temp_r0 != 1)) {
        return 0;
    }
    return 1;
}
