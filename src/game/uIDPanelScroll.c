#include "types.h"

typedef struct {
    u8 pad0[0x124];
    void (*unk124)(void *);
    void (*unk128)(void *);
} VTable;

typedef struct {
    VTable *vtable;
    u8 pad4[0x290];
    u32 flags;
} Obj;

void uIDPanelScroll_vf59(Obj *self)
{
    if (!(self->flags & 1))
    {
        self->flags &= ~0xff00;
        self->vtable->unk124(self);
        self->vtable->unk128(self);
    }
}
