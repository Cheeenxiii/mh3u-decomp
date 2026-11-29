#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0055FE88.cpp
typedef struct S0_55FE88 S0_55FE88;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_55FE88;
struct S0_55FE88 { char pad28[0x28]; u32 m28; };
u32 func_00a2fac8(S0_55FE88* p) { return p->m28; }


u32 func_00a2fad0(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x24)) >> 8;
}

u8 func_00a2fadc(u8 *arg0) {
    return (u8) (*(s32 *)((u8 *)(arg0) + 0x20));
}

u32 func_00a2fae8(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x20)) << 0x10) >> 0x18;
}
