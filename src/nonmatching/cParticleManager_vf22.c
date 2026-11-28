/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a1bee8();

s32 cParticleManager_vf22(u8 *arg0, u8 *arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0xC)) & 2) && ((*(s32 *)((u8 *)(arg0) + 0x40)) & ((u32) ((*(s32 *)((u8 *)(arg1) + 0x1D4)) << 8) >> 0x18)) && (func_00a1bee8() == 0)) {
        return 1;
    }
    return 0;
}
