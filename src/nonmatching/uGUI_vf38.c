/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateUnit */
#include "types.h"

typedef struct {
    u8 pad0[0x14];
    f32 mDeltaTime;
    u8 pad1[0x130 - 0x18];
    void *field130;
    u8 pad2[0x158 - 0x134];
    u32 field158;
} uGUI;

void uGUI_vf38(uGUI *self, u32 r1, u32 r2)
{
    u32 flags;
    void *p;
    f32 zero;

    if (r2 == 0)
        return;

    r2 = ((u32 (*)(uGUI *))(*((u32 **)self))[0x9c / 4])(self);
    ((void (*)(uGUI *, u32, u32))(*((u32 **)self))[0x94 / 4])(self, r1, r2);

    flags = self->field158;
    if ((flags & 2) != 0)
    {
        p = self->field130;
        if (p != 0)
        {
            p = *((void **)((u8 *)p + 4));
            if (p != 0)
                return;
        }
    }

    self->field130 = (void *)r1;
    zero = 0.0f;
    self->field158 = (flags | 0x100) & ~0x200;
    *((f32 *)((u8 *)self + 0x128)) = zero;
    *((f32 *)((u8 *)self + 0x12c)) = zero;
}
