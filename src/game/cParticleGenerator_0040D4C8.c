#include "types.h"

void func_0040b660(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 func_0040f670(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00a1ba6c(u8 *arg0);
s32 cParticleGenerator_spawnParticle_0040d4c8(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0; s32 vv4; s32 vv3;

    vv3 = (*(s32 *)((u8 *)(arg1) + 0x7C)); temp_r0 = func_0040f670((s32) arg0, (s32) arg1, (s32) &(&arg1[(u16) (*(s32 *)((u8 *)(arg0) + 0xCC))])[((((u32) (vv3 << 0x10) >> 0x18) << 5) + 0xF) & ~0xF], arg2);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    vv4 = func_00a1ba6c(arg0); func_0040b660(arg0, arg1, arg2, vv4);
    return 1;
}
