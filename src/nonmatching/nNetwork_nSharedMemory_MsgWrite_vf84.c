/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e90dc(s32, s32);
s32 initRays(s32);
s32 func_0094a1d8(s32, s32, s32);
extern u8 *data_00ca8950;

void nNetwork_nSharedMemory_MsgWrite_vf84(u8 *arg0, s32 arg2) {
    initRays((*(s32 *)((u8 *)(data_00ca8950) + 0x64)));
    func_003e90dc((*(s32 *)((u8 *)(arg0) + 4)) + 4, 2);
    func_0094a1d8((*(s32 *)((u8 *)(arg0) + 4)), 0, arg2);
}
