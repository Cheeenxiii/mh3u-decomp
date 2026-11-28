/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x10];
    f32 x;
    f32 y;
    f32 z;
} Vec;

extern void func_1fdad8(void *out, void *in, s32 n);
extern void func_97b900(void *a, void *b, s32 c, f32 d, f32 e);

void MtGeomLineSegment_vf27(void *a, void *b, void *c)
{
    f32 sp;
    s32 r5;
    f32 s0;

    func_1fdad8(&sp, (u8 *)a + 0x10, 0);
    s0 = sp;
    r5 = (s0 < 0.5f) ? 1 : 0;
    if (c != 0) {
        func_97b900(c, (void *)0x0, r5, 1.0f, sp);
    }
}
