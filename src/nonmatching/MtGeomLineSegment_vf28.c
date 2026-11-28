/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x10];
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern void func_1fcd9c(Vec3 *v, f32 *out);
extern void func_97b900(void *a, void *b, s32 c, f32 d, f32 e);

s32 MtGeomLineSegment_vf28(Vec3 *self, s32 unused, void *a)
{
    f32 sp;
    s32 r5;

    func_1fcd9c((Vec3 *)((u8 *)self + 0x10), &sp);
    r5 = (*(u32 *)&sp < 0x34000000) ? 1 : 0;
    if (a != 0) {
        func_97b900(a, (void *)0x0, r5, 0.0f, sp);
    }
    return r5;
}
