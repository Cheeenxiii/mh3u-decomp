#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DDD8.cpp
typedef struct S0_57DDD8 S0_57DDD8;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DDD8;
struct S0_57DDD8 { char pad8[0x8]; u32 m8; };
u32 func_00429280(S0_57DDD8* p) { return p->m8; }


void func_00429288(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 8)) != arg1) {
        (*(s32 *)((u8 *)(arg0) + 8)) = arg1;
        (*(s8 *)((u8 *)(arg0) + 5)) = 1;
    }
}

void func_004292a4(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x10));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x14));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x18));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

void func_004292cc(u8 *arg0, s8 arg1) {
    if ((*(s8 *)((u8 *)(arg0) + 4)) != arg1) {
        (*(s8 *)((u8 *)(arg0) + 4)) = arg1;
        (*(s8 *)((u8 *)(arg0) + 5)) = 1;
    }
}
