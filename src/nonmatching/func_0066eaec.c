/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_005adfd8(void);
extern s32 func_00669378(u8 *arg0);

extern f32 lbl_0066eb00;

f32 func_0066eaec(u8 *r4)
{
    f32 s16;

    s16 = func_005adfd8();
    if (func_00669378(r4) != 0)
    {
        s16 += lbl_0066eb00;
    }
    return s16;
}
