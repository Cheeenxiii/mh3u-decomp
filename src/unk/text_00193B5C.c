#include "types.h"
#include "ptr.h"

void func_0097e030(void);

void releaseSlots(s32 arg0) {
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r0 = (u8 *)arg0 + (var_r4 * 0x98);
        if (LD(s32, temp_r0, 0x6C) & 0xFF0000) {
            temp_r5 = temp_r0 + 0x58;
            if (LD(s32, temp_r5, 4) != 0) {
                func_0097e030();
                LD(s32, temp_r5, 4) = 0;
            }
            LD(s8, temp_r5, 0x16) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}

void func_00193bb0(void) {

}
