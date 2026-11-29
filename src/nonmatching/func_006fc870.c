/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00829620(s32 arg0, s32 arg1, s32 arg2);
s32 func_008559a4(u8 *self, s32 arg1);
void func_006fc870(u8 *self, s32 arg1) {
    u8 *temp_r4;
    u8 temp_r0;

    if (arg1 != 0) {
        return;
    }
    temp_r4 = self + 0x1800;
    temp_r0 = LD(u8, LDP(u8, temp_r4, 0x248), 3);
    switch (temp_r0) {
    case 45:
        if (func_008559a4(self, 0) == 2) {
            func_00829620((s32) self, (s32) (LDP(u8, temp_r4, 0x248) + 0x38), 0x64);
            return;
        }
        return;
    case 14:
        if (func_008559a4(self, 0) != 2) {

        } else {

            func_00829620((s32) self, (s32) (LDP(u8, temp_r4, 0x248) + 0x38), 0x64);
            return;
        }
        break;
    }
}
