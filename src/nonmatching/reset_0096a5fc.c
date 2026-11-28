/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initState */
#include "types.h"

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1c;
    u8 unk20;
    u8 pad21[0x3];
    s32 unk24;
    s32 unk28;
    f32 unk2c;
    f32 unk30;
    s32 unk34;
    s32 unk38;
    u8 unk3c;
    u8 pad3d[0x3];
    s32 unk40;
    s32 unk44;
    f32 unk48;
    f32 unk4c;
    u8 unk50;
    u8 pad51[0x3];
    s32 unk54;
    s32 unk58;
    f32 unk5c;
    f32 unk60;
    u8 unk64;
    u8 pad65[0x3];
    s32 unk68;
    f32 unk6c;
    f32 unk70;
} State;

void reset_0096a5fc(State *self)
{
    self->unk6c = 0.0f;
    self->unk1c = 0;
    self->unk18 = 1;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0x7d0;
    self->unk2c = 0.0f;
    self->unk30 = 0.0f;
    self->unk38 = 0;
    self->unk34 = 1;
    self->unk3c = 0;
    self->unk40 = 0;
    self->unk44 = 0x7d0;
    self->unk48 = 0.0f;
    self->unk4c = 0.0f;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0x7d0;
    self->unk5c = 0.0f;
    self->unk60 = 0.0f;
    self->unk64 = 0;
    self->unk68 = 0;
    self->unk6c = 0.0f;
    self->unk70 = 0.0f;
}
