/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00866b60(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x1A4);
    if ((temp_r0 != NULL) && (LD(u8, temp_r0, 0x114) != 0)) {
        return (LD(s32, temp_r0, 0x34));
    }
    return 0;
}
