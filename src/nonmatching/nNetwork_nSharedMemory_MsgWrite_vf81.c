/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e90dc(u8 *, s32);
s32 func_0094a444(u8 *, s32, s32);

void nNetwork_nSharedMemory_MsgWrite_vf81(u8 *arg0) {
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 4));
    if ((*(s32 *)((u8 *)(((*(s32 *)((u8 *)(temp_r0) + 0xE18)) + 0x7800)) + 0x21C)) & 1) {
        var_r1 = 3;
    } else {
        var_r1 = 2;
    }
    func_003e90dc(temp_r0 + 4, var_r1);
    func_0094a444((*(void **)((u8 *)(arg0) + 4)), 1, 0);
}
