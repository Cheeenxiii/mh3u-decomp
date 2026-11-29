/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0086b8f0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x1A4);
    if ((temp_r0 != NULL) && (LD(u8, temp_r0, 0x114) != 0) && (LD(s32, temp_r0, 0x28) != 6)) {
        return 1;
    }
    return 0;
}
