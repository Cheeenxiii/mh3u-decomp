/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *lbl_0082B1D4;

s32 func_0082b1d4(void)
{
    u8 *p = lbl_0082B1D4 + 0x1A48;
    f32 v = *(f32 *)(*(u8 **)p + 0x884);
    return v > 1.0f;
}
