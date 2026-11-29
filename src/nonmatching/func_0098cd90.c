/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0098cd90(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if (LD(u8, arg0, 0x6D74) != 0) {
        temp_r0 = LD(s32, arg0 + 0x6000, 0xBB0);
        if (arg1 != 0) {
            if (temp_r0 & 0x200000) {

                return 1;
            }

            return 0;
        }
        if (!(temp_r0 & 0x100000)) {

            return 0;
        }
        return 1;
    }
    return 0;
}
