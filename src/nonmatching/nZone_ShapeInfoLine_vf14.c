/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[0x18];
} nZone_ShapeInfoLine_unk;

void nZone_ShapeInfoLine_vf14(nZone_ShapeInfoLine_unk *arg0, u32 *arg1)
{
    u32 *p;
    f32 (*fn)(u32 *);
    p = arg1;
    fn = (f32 (*)(u32 *))p[0];
    arg0->unk4 = fn(p);
    memcpy_0010ad38(arg0->pad8, arg1, 0x20);
}
