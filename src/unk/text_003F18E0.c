#include "types.h"

typedef struct Obj { void *vt; u8 pad[0x1e4]; s32 f1e8; s32 f1ec; } Obj;
extern Obj *func_00974308(Obj *self);
extern void *uIDLobbyShoTrade4_vftable;

void func_003f18e0(void)
{
}

Obj *func_003f18e4(Obj *self)
{
    self = func_00974308(self);
    self->vt = &uIDLobbyShoTrade4_vftable;
    self->f1e8 = 0;
    self->f1ec = 0;
    return self;
}
