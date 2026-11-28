/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateShareBox */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} uIDCockpitShareBox;

extern u8 gShareBoxManager[];
extern u8 gSomeObject[];

extern s32 func_0058e1e0(void *, s32);

void uIDCockpitShareBox_vf59(uIDCockpitShareBox *self)
{
    if (self->flags & 0x4000)
    {
        if (func_0058e1e0(*(void **)gShareBoxManager, 1) != 0)
        {
            self->flags &= ~0x4000;
            ((void (*)(uIDCockpitShareBox *, s32))(*(void ***)self)[0x70 / 4])(self, 0);
            ((void (*)(void *, s32))(*(void ***)gSomeObject)[0x90 / 4])(gSomeObject, 0);
        }
        else
        {
            ((void (*)(uIDCockpitShareBox *))(*(void ***)self)[0x70 / 4])(self);
        }
    }
}
