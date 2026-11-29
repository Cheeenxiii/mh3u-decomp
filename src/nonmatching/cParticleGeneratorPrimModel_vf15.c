/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cParticleGeneratorPrimModel.h"

typedef struct cParticleGeneratorPrimModel_vf15_ModelData {
    u8 pad0[0x170];
    u32 field_0x170;
    u32 field_0x174;
    u8 pad1[0x0c];
    u32 field_0x184;
} cParticleGeneratorPrimModel_vf15_ModelData;

typedef struct cParticleGeneratorPrimModel_vf15_Access {
    u32 vtable;
    u32 allocator;
    u8 pad0[0x28];
    cParticleGeneratorPrimModel_vf15_ModelData *model;
} cParticleGeneratorPrimModel_vf15_Access;

extern s32 FUN_0089ff0c(s32, u32);
extern s32 FUN_00405c24(cParticleGeneratorPrimModel *, s32);

/* name: allocateBuffers */
s32 cParticleGeneratorPrimModel_vf15(cParticleGeneratorPrimModel *this)
{
    cParticleGeneratorPrimModel_vf15_Access *self;
    cParticleGeneratorPrimModel_vf15_ModelData *model;
    s32 count;
    u32 size;

    self = (cParticleGeneratorPrimModel_vf15_Access *)this;
    model = self->model;

    count = ((model->field_0x184 >> 16) - (model->field_0x184 & 0xffff)) * 2 + 4;
    size = count * 16;

    if ((model->field_0x170 & 0xf) == 3 && (model->field_0x174 >> 24) == 1)
    {
        size += (count * 8 + 15) & 0xfffffff0;
    }

    if ((model->field_0x170 & 0xf0000000) != 0)
    {
        size += (count * 4 + 15) & 0xfffffff0;
    }

    if (FUN_0089ff0c(self->allocator, size) == 0)
    {
        return 0;
    }

    return FUN_00405c24(this, 0) != 0;
}
