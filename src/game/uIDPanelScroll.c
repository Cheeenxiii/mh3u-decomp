#include "types.h"
#include "ptr.h"

typedef void FnUnk124(void *);
typedef struct {
    u8 pad0[0x124];
    FPTR(FnUnk124) unk124;
    FPTR(FnUnk124) unk128;
} VTable;

typedef struct {
    P(VTable) vtable;
    u8 pad4[0x290];
    u32 flags;
} Obj;

void uIDPanelScroll_vf59(Obj *self)
{
    if (!(self->flags & 1))
    {
        self->flags &= ~0xff00;
        CALL_FPTR(self->vtable->unk124)(self);
        CALL_FPTR(self->vtable->unk128)(self);
    }
}
