/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 removeFromList_0032e848(u8 *arg0, s32 arg1, u8 *);
extern u8 cParticleManager_DTI;
extern s32 cParticleManager_vftable;
extern P(u8) data_00ca893c;

typedef s32 VFnB(u8 *, u8 *);
void cParticleManager_dtor(u8 *self) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r1 = LD(s32, self, 0x28);
    LDP(s32, self, 0) = &cParticleManager_vftable;
    if (temp_r1 != 0) {
        removeFromList_0032e848(data_00ca893c, temp_r1, temp_r0);
        LD(s32, self, 0x28) = 0;
    }
    temp_r0 = MtDTI_allocator(&cParticleManager_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, self);
}
