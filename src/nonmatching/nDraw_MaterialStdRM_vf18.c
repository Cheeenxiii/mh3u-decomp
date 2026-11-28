/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void nDraw_Material_vf18(void);
extern u8 data_00000000[];

void nDraw_MaterialStdRM_vf18(void *r0, u32 r1, u32 r2, f32 s0)
{
    u8 *p;
    u32 v;

    nDraw_Material_vf18();
    p = (u8 *)r0 + 0x70;
    if ((data_00000000 + r2) == 0) {
        return;
    }
    v = (u32)(s0 * 255.0f);
    p[0x18] = v;
    p[0x19] = v;
    p[0x1a] = v;
}
