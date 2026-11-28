#include "types.h"

s32 cParticleManager_vf11();

void cEffectUnitGenerator_vf11(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    cParticleManager_vf11();
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x84));
    if ((temp_r0 & 1) && (arg1 != 0)) {
        (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xC)) | 0x20000000);
    }
    if (((u32) (temp_r0 & 2) >> 1) & ~arg1) {
        (*(s8 *)((u8 *)(arg0) + 0x43)) = 6;
        return;
    }
    (*(s8 *)((u8 *)(arg0) + 0x43)) = 5;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xC)) | 0x80000000);
}

void func_0043e584(void)
{
}
