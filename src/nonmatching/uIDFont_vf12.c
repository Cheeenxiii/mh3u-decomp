/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} uIDFont;

extern void func_9a6084(uIDFont *);

void uIDFont_vf12(uIDFont *self, s32 arg)
{
    vldr_s0(1.0f);
    bl_54937c(arg);
    self->flags = (self->flags & ~0x3000000 & ~0xff0000) | 0x30000;
    func_9a6084(self);
}
