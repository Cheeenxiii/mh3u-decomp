#include "types.h"

void cParticleManager_vf9(u8 *arg0) {
    u16 temp_r1;

    temp_r1 = (u16) (*(s32 *)((u8 *)(arg0) + 0x4C));
    (*(s32 *)((u8 *)(arg0) + 0x48)) = (s32) temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x44)) = (s32) temp_r1;
}
