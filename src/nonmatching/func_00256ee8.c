/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 lbl_00256f18[];

u8 *func_00256ee8(u8 *r0, s32 r1)
{
    u8 *p = *(u8 **)(r0 + 0x14);
    if (p != 0) {
        p += 0x1d8;
    }
    if (p == 0) {
        return lbl_00256f18;
    }
    if (r1 != 0) {
        if (r1 == 4) {
            p += 0x498;
        } else {
            return lbl_00256f18;
        }
    }
    return p;
}
