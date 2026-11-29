#include "types.h"
#include "ptr.h"

void enableItem(s32 arg0, s32 arg1) {
    s32 temp_ip;
    u8 var_r2;
    u8 *temp_r3;

    var_r2 = 0;
    do {
        temp_r3 = (u8 *) (arg0 + (var_r2 * 0x28) + 0x3000 + 0xF50);
        if (LD(s16, temp_r3, 0x1C) == arg1) {
            temp_ip = LD(s32, temp_r3, 0x14);
            if (temp_ip & 2) {
                LD(f32, temp_r3, 0x20) = 1800.0f;
                LD(s32, temp_r3, 0x14) = (s32) ((temp_ip & ~1) | 8);
            }
        }
        var_r2 += 1;
    } while ((u32) var_r2 < 6U);
}

void func_005c046c(void) {

}
