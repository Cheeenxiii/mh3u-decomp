/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e90dc(s32, s32);
s32 func_0094a398(s32, s32, s32);

void nNetwork_nSharedMemory_MsgWrite_vf80(u8 *arg0, s32 arg2) {
    func_003e90dc((*(s32 *)((u8 *)(arg0) + 4)) + 4, 2);
    func_0094a398((*(s32 *)((u8 *)(arg0) + 4)), 0, arg2);
}
