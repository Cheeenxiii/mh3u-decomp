#include "types.h"

void cParticleManager_vf12(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x90)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x104));
    (*(s32 *)((u8 *)(arg0) + 0x94)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x108));
}

void cParticleManager_vf11(u8 *self, s32 arg1) {
    if (arg1 != 0) {
        (*(s32 *)((u8 *)(self) + 0x3C)) = (s32) ((*(s32 *)((u8 *)(self) + 0x3C)) & ~0x10000000);
    }
}
