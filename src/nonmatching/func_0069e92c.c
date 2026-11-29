/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082f718(s32 arg0, u8);
s32 func_0069e92c(u8 *self, s32 arg1) {
    u8 temp_r1_2;
    u8 *temp_r1;

    if (arg1 == 5) {
        temp_r1 = LDP(void, self, 0x1A48);
        if (LD(u8, temp_r1, 0xDF) != 1) {
            if (func_0082f718((s32) self, temp_r1_2) != 0xCA) {

                return 0;
            }

            return 1;
        }
        temp_r1_2 = LD(u8, temp_r1, 0xE0);
        switch (temp_r1_2) {
        case 0x9:
        case 0x13:
        case 0x14:
            /* fallthrough */
        case 0x26:
        case 0x65:
        case 0x66:
            return 1;
        }
    } else {
        return 0;
    }
}
