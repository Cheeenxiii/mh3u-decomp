#include "types.h"

void resetState_005978e4(s32 arg0, u8 *arg1) {
    (*(s8 *)((u8 *)(arg1) + 0x1F)) = 0;
    if ((*(u8 *)((u8 *)(arg1) + 0x12)) != 0) {
        (*(s8 *)((u8 *)(arg1) + 0xF)) = 0x1E;
    } else {
        (*(s8 *)((u8 *)(arg1) + 0xF)) = 0;
        if ((*(u8 *)((u8 *)(arg1) + 0x17)) == 1) {
            (*(s8 *)((u8 *)(arg1) + 0x1F)) = 0x11;
        }
    }
    (*(s8 *)((u8 *)(arg1) + 0x15)) = 2;
}

s32 isStateEqual(u8 *arg0, s32 arg1) {
    if (((*(u8 *)((u8 *)(arg0) + 0x2C)) != 0) && ((*(u8 *)((u8 *)(arg0) + 0x14)) == 1) && ((*(s8 *)((u8 *)(arg0) + 0x32)) == arg1)) {
        return 1;
    }
    return 0;
}
