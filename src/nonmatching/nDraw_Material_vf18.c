/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *nDraw_Material_vf18_helper(void);

void nDraw_Material_vf18(void)
{
    void *p;
    u32 r4;
    p = nDraw_Material_vf18_helper();
    if (p != 0)
    {
        r4 = (u32)p;
        *(f32 *)((u8 *)p + ((r4 << 10) >> 22) * 4) = 0.0f;
    }
}
