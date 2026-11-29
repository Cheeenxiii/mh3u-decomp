/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097e030();

void uEm042_vf46(u8 *arg0) {
    u32 var_r4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4) + 0x1C00;
        if ((*(s32 *)((u8 *)(temp_r5) + 0x2F8)) != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(temp_r5) + 0x2F8)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    temp_r4 = arg0 + 0x1C00;
    if ((*(s32 *)((u8 *)(temp_r4) + 0x3F8)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(temp_r4) + 0x3F8)) = 0;
    }
    temp_r4_2 = arg0 + 0x1C00;
    if ((*(s32 *)((u8 *)(temp_r4_2) + 0x3FC)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(temp_r4_2) + 0x3FC)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x2000)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x2000)) = 0;
    }
}
