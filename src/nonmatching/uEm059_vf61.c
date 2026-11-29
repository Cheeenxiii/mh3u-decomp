/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082adb0(s32 arg0);
s32 func_00844100(s32 arg0);
s32 func_008559a4(u8 *self, s32 arg1);
s32 uEm059_vf61(u8 *self) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, self + 0x1800, 0x248);
    if (LD(u8, temp_r0, 0xDF) != 0xA) {
        if ((LD(u8, temp_r0, 0xDC) != 1) && ((u32) func_008559a4(self, 3) >= 3U)) {
            if (func_0082adb0((s32) self) == 0) {
                if (func_00844100((s32) self) != 0) {

                    return 1;
                }

                return 0;
            }
            return 1;
        }

        return 0;
    }
    temp_r1 = LD(u8, temp_r0, 0xE0);
    switch (temp_r1) {
    case 0xB7:
    case 0xBB:
        /* fallthrough */
    case 0xB6:
        return 0;
    }
}
