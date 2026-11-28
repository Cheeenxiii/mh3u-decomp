/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 parsePath(u8 *arg0, u16 *arg1) {
    u16 *var_r1;
    u16 *var_r1_2;

    var_r1 = arg1;
    if (*var_r1 != 0x2F) {
        return 0xE0E046C9;
    }
loop_2:
    if ((*(u16 *)((u8 *)(var_r1) + 2)) == 0x2F) {
        var_r1 += 2;
        goto loop_2;
    }
    (*(u16 **)((u8 *)(arg0) + 0)) = var_r1;
    (*(u16 **)((u8 *)(arg0) + 4)) = var_r1;
    var_r1_2 = var_r1 + 2;
    (*(u16 **)((u8 *)(arg0) + 8)) = var_r1_2;
loop_5:
    if (*var_r1_2 == 0x2F) {
        var_r1_2 += 2;
        (*(u16 **)((u8 *)(arg0) + 8)) = var_r1_2;
        goto loop_5;
    }
    return 0;
}
