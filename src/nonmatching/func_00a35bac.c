/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a35bac(u8 *self, s32 arg1) {

    switch (((u8)(LD(u8, LDP(void, self + 0x1800, 0x248), 3)))) {
    case 0x13:
        if (arg1 < 1) {
            return (LD(s32, self, 0x20C0));
        }
    default:
        return 0;
    case 0x39:
        if (arg1 < 1) {

            return (LD(s32, self, 0x20C0));
        }

        return 0;
    }
}
