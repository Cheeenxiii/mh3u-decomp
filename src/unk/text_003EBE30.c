#include "types.h"
typedef struct Obj { void *vt; u8 pad[0x1e4]; s32 f1e8; s32 f1ec; } Obj;
extern Obj *func_00974308(Obj *self);
extern void *uIDLobbyFarmFarm2_vftable;
Obj *init_003ebe30(Obj *self)
{
    self = func_00974308(self);
    self->vt = &uIDLobbyFarmFarm2_vftable;
    self->f1e8 = 0;
    self->f1ec = 0;
    return self;
}
