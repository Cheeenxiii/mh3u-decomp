/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0014c25c(s32, s32, s32);

u32 nCollision_cCollisionNode_vf18(u8 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 temp_r2;

    if ((*(s32 *)((u8 *)(arg0) + 8)) == 0) {
        return -1U;
    }
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x10)) > arg2) {
        temp_ip = *((s32 *)((*(s32 *)((u8 *)(arg0) + 0x1C)) + (arg2 * 4)));
        if (temp_ip != 0) {
            func_0014c25c(temp_ip, arg1, arg3);
        } else {
            goto block_7;
        }
    } else {
block_7:
        temp_r2 = *(s32 *)((u8 *)(arg0) + 0);
        (*(s32 (**)(u8 *, s32, s32))((u8 *)(temp_r2) + 0x44))(arg0, arg1, arg3);
    }
    return arg2;
}
