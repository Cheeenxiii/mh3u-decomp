#include "types.h"
typedef struct Obj { void *vt; u8 pad[0x1e4]; s32 f1e8; s32 f1ec; } Obj;
extern Obj *init_00537520(Obj *self);
extern void *uIDOptSoundBGM_vftable;
Obj *init_003873c0(Obj *self)
{
    self = init_00537520(self);
    self->vt = &uIDOptSoundBGM_vftable;
    self->f1e8 = 0;
    self->f1ec = 0;
    return self;
}
