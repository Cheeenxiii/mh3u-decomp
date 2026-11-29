#include "types.h"
#include "ptr.h"

s32 removeFromList_0032e848(s32);
extern s32 cParticleManager_vftable;
extern s32 data_00ca893c;

u8 *cParticleManager_dtor_003c8df0(u8 *arg0) {
    LDP(s32, arg0, 0) = &cParticleManager_vftable;
    if (LD(s32, arg0, 0x28) != 0) {
        removeFromList_0032e848(data_00ca893c);
        LD(s32, arg0, 0x28) = 0;
    }
    return arg0;
}
