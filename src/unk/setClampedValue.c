/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setClampedValue(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;
    u8 temp_r3;

    var_r1 = arg1;
    var_r2 = arg2;
    temp_r3 = (*(u8 *)((u8 *)(arg0) + 0xC));
    if (var_r2 > 0x91) {
        var_r2 = 0x91;
    }
    if (temp_r3 == 0) {
        if (var_r1 < 0x28) {
            var_r1 = 0x28;
        }
        (*(s16 *)((u8 *)(arg0) + 0)) = (s16) var_r1;
        (*(s16 *)((u8 *)(arg0) + 6)) = (s16) var_r2;
        return;
    }
    if (temp_r3 == 1) {
        if (var_r1 < 0x24) {
            var_r1 = 0x24;
        }
        (*(s16 *)((u8 *)(arg0) + 2)) = (s16) var_r1;
        (*(s16 *)((u8 *)(arg0) + 8)) = (s16) var_r2;
        return;
    }
    (*(s16 *)((u8 *)(arg0) + 0xA)) = (s16) var_r2;
}
