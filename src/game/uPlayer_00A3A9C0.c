#include "types.h"

s32 uPlayer_isJointNoEqual(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == arg1) && ((*(u16 *)((u8 *)(temp_r0) + 0x40)) == arg2)) {
        return 1;
    }
    return 0;
}
