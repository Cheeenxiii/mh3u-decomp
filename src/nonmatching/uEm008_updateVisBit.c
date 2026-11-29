/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateVisBit */
#include "types.h"

s32 func_0082f718(u32);
s32 func_0083336c(void *, s32);
s32 func_0084c8b8(s32, s32, s32);
s32 func_0084fecc(s32, s32);
s32 uEm008_checkBitFlag(s32, s32, s32);

void uEm008_updateVisBit(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x1800);
    temp_r0 = *(u8 **)(temp_r4 + 0x248);
    *(u8 *)(temp_r0 + 0x795) = *(u8 *)(temp_r0 + 0xDE);
    if ((func_0082f718(arg0) == 0x25) || ((func_0082f718(arg0) == 0x27) && (func_0083336c((void *)arg0, 2) != 0))) {
        temp_r0 = *(u8 **)(temp_r4 + 0x248);
        *(u8 *)(temp_r0 + 0x795) = *(u8 *)(temp_r0 + 0x795) | 1;
    }
    if (uEm008_checkBitFlag(arg0, 1, 0) != 0) {
        func_0084c8b8(arg0, 0, 0);
    } else {
        func_0084fecc(arg0, 0);
    }
    if (uEm008_checkBitFlag(arg0, 2, 0) != 0) {
        func_0084c8b8(arg0, 1, 1);
    } else {
        func_0084fecc(arg0, 1);
    }
    if (uEm008_checkBitFlag(arg0, 4, 0) != 0) {
        func_0084c8b8(arg0, 2, 2);
    } else {
        func_0084fecc(arg0, 2);
    }
    if (uEm008_checkBitFlag(arg0, 8, 0) != 0) {
        func_0084c8b8(arg0, 3, 3);
    } else {
        func_0084fecc(arg0, 3);
    }
    if (uEm008_checkBitFlag(arg0, 0x10, 0) != 0) {
        func_0084c8b8(arg0, 4, 4);
    } else {
        func_0084fecc(arg0, 4);
    }
    if (uEm008_checkBitFlag(arg0, 0x20, 0) != 0) {
        func_0084c8b8(arg0, 5, 5);
        return;
    }
    func_0084fecc(arg0, 5);
}
