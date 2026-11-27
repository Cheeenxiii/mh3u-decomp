#include "types.h"

s32 func_0097e030();

void func_008222b0(u8 *arg0) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = arg0 + (var_r4 * 4);
        if ((*(s32 *)((u8 *)(temp_r0) + 0x2030)) != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(temp_r0) + 0x2030)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    if ((*(s32 *)((u8 *)(arg0) + 0x2130)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x2130)) = 0;
    }
}
