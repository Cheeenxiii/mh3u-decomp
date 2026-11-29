#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0043879C.cpp
typedef struct S0_43879C S0_43879C;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_43879C;
struct S0_43879C { char pad74[0x74]; f32 m74; };
void func_002f589c(S0_43879C* p, f32 v) { p->m74 = v; }

void func_002f5804(u8 *self, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x58)) = (s32) *arg3;
        (*(s32 *)((u8 *)(temp_r0) + 0x5C)) = (s32) *arg4;
        (*(s32 *)((u8 *)(temp_r0) + 0x60)) = (s32) *arg3;
        (*(s32 *)((u8 *)(temp_r0) + 0x64)) = (s32) *arg4;
        (*(s32 *)((u8 *)(temp_r0) + 8)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 8)) | 4);
    }
}

void func_002f5848(u8 *self, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    if (arg1 & 1) {
        var_r2 = 1;
    }
    if (arg1 & 2) {
        var_r2 |= 2;
    }
    LD(s32, self, 4) = (s32) ((LD(s32, self, 4) & ~0x03000000 & ~0xFF0000) | (0x03FFFFFF & (var_r2 << 0x10)));
}

void func_002f587c(u8 *self, s32 arg1, s32 *arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x64) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x28) = (s32) *arg2;
    }
}

void func_002f5894(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x70) = farg0;
}
