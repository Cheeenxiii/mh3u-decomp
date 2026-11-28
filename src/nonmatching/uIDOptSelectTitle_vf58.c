/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} UnkStruct;

extern void func_54937c(f32);

void uIDOptSelectTitle_vf58(UnkStruct *self)
{
    u32 f;
    void (*fn)(UnkStruct *);

    func_54937c(0.0f);
    f = self->flags;
    f = (f & ~0x3000000 & ~0xff0000) | 0x10000;
    f &= ~0x4000;
    self->flags = f;
    fn = *(void (**)(UnkStruct *))((u8 *)self + 0x70);
    fn(self);
}
