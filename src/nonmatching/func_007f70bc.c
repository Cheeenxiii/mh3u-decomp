/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_007f70bc(u8 *self, s32 arg1) {
    if (arg1 != 0) {
        if (arg1 == 1) {
            if (LD(u8, self, 0x1F74) != 0) {

                return 1;
            }

            return 0;
        }

        return 0;
    }
    if (LD(u8, LDP(void, self + 0x1800, 0x248), 0xAFD) == 0) {
        return 0;
    }
    return 1;
}
