#include "types.h"

void func_005430ac(u8 *arg0, s16 arg1) {
    if ((*(s16 *)((u8 *)(arg0) + 0x16)) != arg1) {
        (*(s16 *)((u8 *)(arg0) + 0x16)) = arg1;
        (*(s16 *)((u8 *)(arg0) + 0x1A)) = 1;
    }
}

void func_005430c8(u8 *arg0, s16 arg1) {
    if ((*(s16 *)((u8 *)(arg0) + 0x14)) != arg1) {
        (*(s16 *)((u8 *)(arg0) + 0x14)) = arg1;
        (*(s16 *)((u8 *)(arg0) + 0x1A)) = 1;
    }
}

void func_005430e4(u8 *arg0, u16 arg1) {
    if ((*(u16 *)((u8 *)(arg0) + 0x18)) != arg1) {
        (*(u16 *)((u8 *)(arg0) + 0x18)) = arg1;
        (*(s16 *)((u8 *)(arg0) + 0x1A)) = 1;
    }
}
