/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 isActiveSlot(u8 *arg0, u32 arg1) {
    if (arg1 >= 2U) {
        if ((LD(u8, arg0, 0xF4) == 0) && (LD(u8, arg0, 0xF5) == 0)) {

            return 0;
        }

        return 1;
    }
    if (LD(u8, arg0 + arg1, 0xF4) != 0) {
        return 1;
    }
    return 0;
}
