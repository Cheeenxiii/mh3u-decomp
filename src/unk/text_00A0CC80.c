#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00691560.cpp
typedef struct S0_691560 S0_691560;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_691560;
struct S0_691560 { char pad8C[0x8C]; u32 m8C; };
u32 func_00a0cc90(S0_691560* p) { return p->m8C; }

s32 func_00a0cc80(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x50));
}

s32 func_00a0cc88(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x88));
}

