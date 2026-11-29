/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cParticleGenerator_vf19(u8 *arg0);

extern u8 * calcDirection_00411c18(u8 *self);
u8 * cParticleGeneratorModel_vf19(u8 *self) {
    cParticleGenerator_vf19(self);
    return calcDirection_00411c18(self);
}
