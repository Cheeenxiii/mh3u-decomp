#include "types.h"

u8 *uIDPanelCustom_findPanelById(u8 *arg0, s32 arg1) {
    s32 var_r2;
    u8 *temp_r3;
    u8 *var_r0;

    if (((*(u8 *)((u8 *)(arg0) + 0x4EB)) == 1) && ((*(u8 *)((u8 *)(arg0) + 0x4EC)) == arg1)) {
        var_r0 = arg0 + 0x4D0;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r2 = 1;
loop_5:
    temp_r3 = arg0 + (var_r2 * 0x70);
    if (((*(u8 *)((u8 *)(temp_r3) + 0x4EB)) == 1) && ((*(u8 *)((u8 *)(temp_r3) + 0x4EC)) == arg1)) {
        var_r0 = arg0 + (var_r2 * 0x70) + 0x4D0;
        return var_r0;
    }
    if (((*(u8 *)((u8 *)(temp_r3) + 0x55B)) == 1) && ((*(u8 *)((u8 *)(temp_r3) + 0x55C)) == arg1)) {
        return arg0 + (var_r2 * 0x70) + 0x540;
    }
    var_r2 += 2;
    if (var_r2 >= 7) {
        return NULL;
    }
    goto loop_5;
}
