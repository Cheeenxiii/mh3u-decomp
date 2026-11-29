#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);
typedef struct Obj { P(void) vt; u8 pad[0x1e4]; s32 f1e8; s32 f1ec; } Obj;
extern Obj *func_00974308(Obj *self);
extern P(void) uIDLobbyFarmFarm2_vftable;

typedef s32 VFn1C(u8 *, s32);
void func_003ebdf4(u8 *arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) | 0x4000);
    cGUIInst_playSequence(LD(s32, arg0, 0x1EC), 4, 0);
}

Obj *init_003ebe30(Obj *self)
{
    self = func_00974308(self);
    self->vt = &uIDLobbyFarmFarm2_vftable;
    self->f1e8 = 0;
    self->f1ec = 0;
    return self;
}
