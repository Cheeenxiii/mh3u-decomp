/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 lbl_0086ed00;
extern u32 lbl_0086ed04;

s32 func_0086ec28(u8 *arg0)
{
    u8 *r0;
    u8 r1;

    r0 = *(u8 **)(arg0 + 0x30);
    if (*(f32 *)(r0 + 0x34) >= lbl_0086ed00) {
        return 0;
    }
    r1 = *(u8 *)(r0 + 0xa);
    if (r1 & 4) {
        if (func_00a345ec(lbl_0086ed04) != 0) {
            return 1;
        }
        return 0;
    }
    if (!(r1 & 2)) {
        return 0;
    }
    if (isFlagSet_00642a80() == 0) {
        return 0;
    }
    return 1;
}
