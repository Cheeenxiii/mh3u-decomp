/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *lbl_00367a68;

void setGraphicsMode(u8 *r0, s32 r1)
{
    u32 *p;
    u32 v;

    p = lbl_00367a68;
    v = *p;
    if (r1 == 0) {
        *p = v & ~0x10;
    } else {
        if (r1 != 2) {
            *p = v | 0x10;
        } else {
            *(u32 *)(r0 + 0x15c) = 0x6000;
        }
    }
    if (r1 != 0) {
        if (r1 == 2) {
            goto done;
        }
        *(u32 *)(r0 + 0x15c) = 0x19000;
    }
done:
    *(u32 *)(r0 + 0x484) = r1;
}
