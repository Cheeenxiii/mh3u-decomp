#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; u8 pad[0x1e4]; s32 f1e8; s32 f1ec; } Obj;
extern Obj *func_00974308(Obj *self);
extern P(void) uIDLobbyMyhGalleryMovie_vftable;

void func_0047f998(void)
{
}

Obj *func_0047f99c(Obj *self)
{
    self = func_00974308(self);
    self->vt = &uIDLobbyMyhGalleryMovie_vftable;
    self->f1e8 = 0;
    self->f1ec = 0;
    return self;
}
