#include "types.h"

extern void cParticleGenerator_vf19(void *self);
extern void calcDirection_00411c18(void *self);

void cParticleGeneratorLightShaft_vf19(void *self)
{
    cParticleGenerator_vf19(self);
    calcDirection_00411c18(self);
}
