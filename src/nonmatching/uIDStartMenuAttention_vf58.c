/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} Unk;

void uIDStartMenuAttention_vf58(Unk *self)
{
    extern void func_54937c(f32);
    func_54937c(0.0f);
    self->flags = (self->flags & ~0x3000000 & ~0xff0000) | 0x10000;
    self->flags &= ~0x4000;
    {
        void (*fn)(Unk *);
        fn = *(void (**)(Unk *))(*(u8 **)self + 0x70);
        fn(self);
    }
}
