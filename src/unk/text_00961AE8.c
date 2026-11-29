#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
void rLtSoundSource_addRef_0032db6c(s32 arg0);
typedef s32 VFn19(s32, u8 *);
typedef s32 VFn5(u8 *);
void release_00961ae8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4; s32 vv9;

    temp_r0 = LD(s32, arg0, 0x1FC);
    LD(s8, arg0, 4) = 0;
    if (temp_r0 != 0) {
        rLtSoundSource_addRef_0032db6c(temp_r0);
        if (LD(s32, arg0, 0x264) & 2) {
            temp_r0_2 = LD(s32, arg0, 0x1FC);
            VCALL(temp_r0_2, 0x19, VFn19)(temp_r0_2, arg0 + 0x350);
            LD(s32, arg0, 0x264) = (s32) (LD(s32, arg0, 0x264) & ~2);
        }
    }
    VCALL(arg0, 0x5, VFn5)(arg0);
    temp_r0_3 = LD(s32, arg0, 0x25C);
    if (temp_r0_3 != 0) {
        func_0097e030(temp_r0_3);
        LD(s32, arg0, 0x25C) = 0;
    }
    temp_r0_4 = LD(s32, arg0, 0x1FC);
    if (temp_r0_4 != 0) {
        func_0097e030(temp_r0_4);
        LD(s32, arg0, 0x1FC) = 0;
    }
    LD(s8, arg0, 0x243) = 0;
    LD(s32, arg0, 0x264) = (s32) (LD(s32, arg0, 0x264) & ~1);
    vv9 = LD(s32, arg0, 0x26C); LD(s32, arg0 + 0x264, 8) = (s32) (vv9 & ~0x10000);
}
