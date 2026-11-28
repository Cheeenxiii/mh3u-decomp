/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void initStatus_005bb240(u8 *arg1, u8 *arg2) {
    s8 var_r1;

    (*(s8 *)((u8 *)(arg2) + 0)) = 0;
    (*(s8 *)((u8 *)(arg2) + 1)) = 0;
    (*(s8 *)((u8 *)(arg2) + 2)) = 0;
    (*(s8 *)((u8 *)(arg2) + 9)) = 0;
    (*(s8 *)((u8 *)(arg2) + 0xA)) = 0;
    (*(s8 *)((u8 *)(arg2) + 0xC)) = 0;
    (*(s8 *)((u8 *)(arg2) + 3)) = 0;
    (*(s8 *)((u8 *)(arg2) + 4)) = 0;
    (*(s8 *)((u8 *)(arg2) + 5)) = 0;
    (*(s8 *)((u8 *)(arg2) + 6)) = 0;
    (*(s8 *)((u8 *)(arg2) + 7)) = 0;
    (*(s32 *)((u8 *)(arg2) + 0x1C)) = 0;
    (*(s8 *)((u8 *)(arg2) + 0x12)) = 0;
    if ((*(u8 *)((u8 *)(arg1) + 4)) == 2) {
        var_r1 = 3;
    } else {
        var_r1 = 4;
    }
    (*(s8 *)((u8 *)(arg2) + 0x10)) = var_r1;
    (*(s8 *)((u8 *)(arg2) + 0xF)) = 0;
    (*(s8 *)((u8 *)(arg2) + 0x11)) = 0;
    (*(s16 *)((u8 *)(arg2) + 0x16)) = 0;
    (*(s16 *)((u8 *)(arg2) + 0x18)) = 0;
    (*(s8 *)((u8 *)(arg2) + 0x13)) = 0;
}
