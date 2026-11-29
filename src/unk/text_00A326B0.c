#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00569DE0.cpp
typedef struct S0_569DE0 S0_569DE0;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_569DE0;
struct S0_569DE0 { char pad18[0x18]; u32 m18; };
u32 func_00a326e8(S0_569DE0* p) { return p->m18; }

s32 func_00a326b0(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x10)) <= arg1) { } else {
        return *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x14)) + (arg1 * 4));
    }
    return -1;
}

s32 func_00a326c8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x10));
}

s32 func_00a326d0(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x18)) <= arg1) { } else {
        return *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x1C)) + (arg1 * 4));
    }
    return -1;
}

