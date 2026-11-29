/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082adb0(s32 arg0, s32);
s32 uEm066_isSameArea(s32 arg0, u8 *arg1);
extern s32 data_00c1bff8;

u16 func_00892e84(s32 arg0, u8 *arg1) {
    s32 temp_r0_2;
    u16 var_r4;
    u16 var_r7;
    u8 *temp_r8;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r5;

    var_r7 = 0;
    var_r4 = 0;
    temp_r8 = LDP(u8, arg1, 0xD5C);
    do {
        temp_r1 = (u8 *) (data_00c1bff8 + (var_r4 * 4));
        temp_r0 = LDP(void, temp_r1, 0x14);
        if (temp_r0 != NULL) {
            temp_r0_2 = LD(s32, temp_r0, 4) & 7;
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
                LDP(void, temp_r1, 0x14) = NULL;
            }
        }
        temp_r5 = LDP(void, temp_r1, 0x14);
        if ((temp_r5 != NULL) && (LD(u8, temp_r5, 0xD60) != 0) && (LD(s32, temp_r5 + 0xD60, 0x8C) & 1) && (func_0082adb0((s32) temp_r5, temp_r0_2) != 0) && (uEm066_isSameArea((s32) temp_r5, temp_r8) != 0)) {
            var_r7 = 1;
        }
        var_r4 = (u16) (var_r4 + 1);
    } while ((u32) var_r4 < 0x20U);
    return var_r7;
}
