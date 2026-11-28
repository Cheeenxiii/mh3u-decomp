/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: findAvailableChar */
u16 func_005d52ec(void *a0, s32 a1)
{
    s32 r4;

    if (a1 == 0) {
        r4 = 0x30;
    } else if (a1 == 1) {
        r4 = 0x47;
    } else {
        return 0;
    }

    if (a1 == 0) {
        for (;;) {
            if (isValidItemId(a0, (u16)r4)) {
                return (u16)r4;
            }
            r4--;
            if (r4 < 0) {
                break;
            }
        }
    } else {
        for (;;) {
            if (isValidItemId(a0, (u16)r4)) {
                return (u16)r4;
            }
            r4--;
            if (r4 < 0x31) {
                break;
            }
        }
    }

    return 0;
}
