/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u32 func_0086698c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x1A4);
    if ((temp_r0 != NULL) && (LD(u8, temp_r0, 0x114) != 0)) {
        return (u32) (LD(u32, temp_r0, 0x2C)) / (u32) (LD(u32, temp_r0, 0x30));
    }
    return 0U;
}
