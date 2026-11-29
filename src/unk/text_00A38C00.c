#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_003D80D4.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00a38c08() { return 8; }

s32 func_00a38c00(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x14));
}

u32 func_00a38c10(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) << 8) >> 0x18;
}
