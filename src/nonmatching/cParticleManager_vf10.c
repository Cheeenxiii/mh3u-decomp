/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetParticleManager */
#include "types.h"
#include "game/cParticleManager.h"

typedef struct {
    u8 pad_0x00[0x0c];
    u32 field_0x0c;
    u8 pad_0x10[0x33];
    u8 field_0x43;
    u32 field_0x44;
    u32 field_0x48;
    u32 field_0x4c;
} cParticleManager_vf10Layout;

void cParticleManager_vf10(cParticleManager *this)
{
    cParticleManager_vf10Layout *layout = (cParticleManager_vf10Layout *)this;
    u32 value;

    layout->field_0x43 = 0;
    layout->field_0x0c = (layout->field_0x0c & 0x7fffffff) | 7;
    value = layout->field_0x4c & 0xffff;
    layout->field_0x48 = value;
    layout->field_0x44 = value;
}
