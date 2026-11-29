/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00564810(u8 *self, s32 arg1);
void uIDMakeCharacter_releaseObjects_002b9060(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;

    temp_r0 = LDP(u8, arg0, 0x170B8);
    if (temp_r0 != NULL) {
        func_00564810(temp_r0, 1);
    }
    temp_r0_2 = LDP(u8, arg0, 0x170B0);
    if (temp_r0_2 != NULL) {
        func_00564810(temp_r0_2, 1);
    }
    temp_r0_3 = LDP(u8, arg0, 0x170D8);
    if (temp_r0_3 != NULL) {
        func_00564810(temp_r0_3, 1);
    }
    temp_r0_4 = LDP(u8, arg0, 0x170C8);
    if (temp_r0_4 != NULL) {
        func_00564810(temp_r0_4, 1);
    }
    temp_r0_5 = LDP(u8, arg0, 0x170CC);
    if (temp_r0_5 != NULL) {
        func_00564810(temp_r0_5, 1);
    }
    temp_r0_6 = LDP(u8, arg0, 0x170D0);
    if (temp_r0_6 != NULL) {
        func_00564810(temp_r0_6, 1);
    }
    temp_r0_7 = LDP(u8, arg0, 0x170D4);
    if (temp_r0_7 != NULL) {
        func_00564810(temp_r0_7, 1);
    }
    temp_r0_8 = LDP(u8, arg0, 0x170BC);
    if (temp_r0_8 != NULL) {
        func_00564810(temp_r0_8, 1);
    }
}
