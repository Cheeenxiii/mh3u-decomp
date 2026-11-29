/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00564810(u8 *self, s32 arg1);
void uIDMakeCharacter_release(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    temp_r0 = LDP(u8, arg0, 0x17104);
    if (temp_r0 != NULL) {
        func_00564810(temp_r0, 0);
    }
    temp_r0_2 = LDP(u8, arg0, 0x17108);
    if (temp_r0_2 != NULL) {
        func_00564810(temp_r0_2, 0);
    }
    temp_r0_3 = LDP(u8, arg0, 0x1710C);
    if (temp_r0_3 != NULL) {
        func_00564810(temp_r0_3, 0);
    }
    temp_r0_4 = LDP(u8, arg0, 0x170BC);
    if (temp_r0_4 != NULL) {
        func_00564810(temp_r0_4, 0);
    }
    temp_r0_5 = LDP(u8, arg0, 0x170C0);
    if (temp_r0_5 != NULL) {
        func_00564810(temp_r0_5, 0);
    }
}
