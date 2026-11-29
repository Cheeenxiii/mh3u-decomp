#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a1be98(void *self) { return 0; }
// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState cParticleManager_DTI;
s32 cParticleManager_checkDrawRange();


struct FormatState *cParticleManager_getDTI(void)
{
    return &cParticleManager_DTI;
}

s32 cParticleManager_vf22(u8 *arg0, u8 *arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0xC)) & 2) && ((*(s32 *)((u8 *)(arg0) + 0x40)) & ((u32) ((*(s32 *)((u8 *)(arg1) + 0x1D4)) << 8) >> 0x18)) && (cParticleManager_checkDrawRange(arg0, arg1) == 0)) {
        return 1;
    }
    return 0;
}
