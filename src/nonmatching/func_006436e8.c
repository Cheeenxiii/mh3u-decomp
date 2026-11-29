/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_006436e8(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = LD(u8, arg0, 0xED);
    if ((temp_r1 != 6) && (temp_r1 != 0x14)) {
        return 0;
    }
    return 1;
}
