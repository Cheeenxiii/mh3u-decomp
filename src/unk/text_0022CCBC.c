#include "types.h"

s32 clearMemory(s32, s32);
typedef struct Obj { void *vt; u8 pad[0x20]; s32 f24; s32 f28; s32 f2c; } Obj;
extern Obj *func_0022d354(Obj *self);
extern void *data_00b4f59c;

void MtGeomRayY_vf63(u8 *arg0) {
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x24));
    if (temp_r2 != 0) {
        clearMemory(temp_r2, (*(s32 *)((u8 *)(arg0) + 0x28)));
    }
}

Obj *init_0022ccd8(Obj *self)
{
    self = func_0022d354(self);
    self->vt = &data_00b4f59c;
    self->f24 = 0;
    self->f28 = 0;
    self->f2c = 0;
    return self;
}
