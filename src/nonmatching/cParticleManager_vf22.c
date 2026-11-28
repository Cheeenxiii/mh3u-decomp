/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleManager_checkDrawRange();

s32 cParticleManager_vf22(u8 *arg0, u8 *arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0xC)) & 2) && ((*(s32 *)((u8 *)(arg0) + 0x40)) & ((u32) ((*(s32 *)((u8 *)(arg1) + 0x1D4)) << 8) >> 0x18)) && (cParticleManager_checkDrawRange() == 0)) {
        return 1;
    }
    return 0;
}
