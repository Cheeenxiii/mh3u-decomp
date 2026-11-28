/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 D_00873100[];
extern f32 D_008730A4;

u8 func_00873084(u32 x)
{
    f32 f;
    f = (f32)x;
    f = f * D_008730A4;
    return D_00873100[(s32)f];
}
