/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[0x18];
} ShapeInfo;

void nZone_ShapeInfoAABB_vf14(ShapeInfo *self, void *arg)
{
    f32 (*fn)(void *);
    fn = *(f32 (**)(void *))(*(u8 **)arg + 0x20);
    self->unk4 = fn(arg);
}
