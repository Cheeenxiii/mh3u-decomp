/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setState_004f5618(u8 *arg0, u8 arg1) {
    s32 (*temp_r2)(u8 *, u8 *);

    (*(u8 *)((u8 *)(arg0) + 0x1D)) = arg1;
    if (arg1 == 5) {
        temp_r2 = (*(s32 (**)(u8 *, u8 *))((u8 *)(arg0) + 0x14));
        if (temp_r2 != NULL) {
            temp_r2(arg0, arg0 + 0x18);
        }
    }
}
