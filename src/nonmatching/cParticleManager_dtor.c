/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
s32 func_0032e848(s32);
extern s32 cParticleManager_vftable;
extern s32 data_00ca893c;
extern s32 data_00d93d38;

void cParticleManager_dtor(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &cParticleManager_vftable;
    if ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0) {
        func_0032e848(data_00ca893c);
        (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    }
    temp_r0 = func_00105828(&data_00d93d38);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
