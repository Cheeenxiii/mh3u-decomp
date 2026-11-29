/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cParticleGenerator_updateSize(u8 *arg0);
f32 cParticleManager_vf9(u8 *self);
void cParticleGenerator_vf9(u8 *self) {
    cParticleManager_vf9(self);
    cParticleGenerator_updateSize(self);
}
