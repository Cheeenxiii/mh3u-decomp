/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

u8 func_0077e4b0(u8 *self, s32 arg1) {
    u8 temp_r0;

    switch (arg1) {
    case 2:
        if (LD(u8, data_00c3b978, 0x16E) != 3) {
        default:
            return 0U;
        }
        return 1U;
    case 0:
        temp_r0 = LD(u8, self + 0x1000 + 0xE70, 0x1D);
        if (temp_r0 == 1) {
            return temp_r0;
        }

        return 0U;
    case 1:
        if (LD(u8, LDP(void, self + 0x1800, 0x248), 0x11) == 0) {

            return 0U;
        }

        return 1U;
    }
}
