/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 removeFromList_0032e848(s32);
extern s32 cParticleManager_vftable;
extern s32 data_00ca893c;
extern s32 data_00d93d38;

void cParticleManager_dtor(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &cParticleManager_vftable;
    if ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0) {
        removeFromList_0032e848(data_00ca893c);
        (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d93d38);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
