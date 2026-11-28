#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
typedef struct Obj { void *vt; u8 pad[0x1e4]; s32 f1e8; s32 f1ec; } Obj;
extern Obj *func_00974308(Obj *self);
extern void *uIDLobbyFarmFarm2_vftable;

void func_003ebdf4(u8 *arg0) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    uIDCockpitItem_setId((*(s32 *)((u8 *)(arg0) + 0x1EC)), 4, 0);
}

Obj *init_003ebe30(Obj *self)
{
    self = func_00974308(self);
    self->vt = &uIDLobbyFarmFarm2_vftable;
    self->f1e8 = 0;
    self->f1ec = 0;
    return self;
}
