#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_003D80D4.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00a2d744() { return 8; }


u32 func_00a2d74c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x74)) << 0x10) >> 0x18;
}

f32 func_00a2d75c(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x5C));
}

u8 func_00a2d764(u8 *arg0) {
    return (u8) (*(s32 *)((u8 *)(arg0) + 0x74));
}
