/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[0x38];
} nZone_ShapeInfoPanel;

typedef struct {
    u8 pad0[0x20];
    void (*unk20)(void);
} UnkStruct;

void nZone_ShapeInfoPanel_vf14(nZone_ShapeInfoPanel *self, UnkStruct *arg)
{
    f32 v;
    v = self->unk4;
    arg->unk20();
    self->unk4 = v;
    func_0x282bc0(arg, &self->pad8[0], 0x40);
}
