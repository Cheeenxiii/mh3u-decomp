#include "types.h"
#include "ptr.h"

s32 func_008b075c(u8 *, s32);
s32 uPlayer_isFlagSet_00a3a0c4(u8 *, s32);

u8 func_008edbdc(u8 *arg0) {
    u8 temp_r0_2;
    u8 temp_r1;
    u8 var_r4;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    var_r4 = 0xFF;
    if (LD(u8, temp_r0, 0x9CD) != 0) {
        temp_r1 = LD(u8, temp_r0, 0x9D6);
        if (temp_r1 != 0xFF) {
            var_r4 = temp_r1;
        }
    }
    if ((LD(u8, temp_r0, 0xA49) != 0) && (temp_r0_2 = LD(u8, temp_r0, 0xA52), (temp_r0_2 != 0xFF))) {
        if ((var_r4 == 0xFF) || ((u32) temp_r0_2 > (u32) var_r4)) {
            var_r4 = temp_r0_2;
        }
    }
    if ((func_008b075c(arg0, 0x18) != 0) && (var_r4 == 0)) {
        var_r4 = 2;
    }
    if ((uPlayer_isFlagSet_00a3a0c4(arg0, 1) != 0) && (var_r4 == 0) && ((u32) (LD(u8, LDP(void, arg0, 0xD5C), 0xD64)) >= 2U)) {
        var_r4 = 2;
    }
    return var_r4;
}
