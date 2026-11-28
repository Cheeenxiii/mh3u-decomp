/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00b6e240;
extern s32 sLtGpuParticle_DTI;

void func_00331e84(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1 = (*(void **)((u8 *)(arg0) + 4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e240;
    if (temp_r1 != NULL) {
        (*(void **)((u8 *)(temp_r1) + 8)) = (u8 *) (*(void **)((u8 *)(arg0) + 8));
    }
    temp_r1_2 = (*(void **)((u8 *)(arg0) + 8));
    if (temp_r1_2 != NULL) {
        (*(void **)((u8 *)(temp_r1_2) + 4)) = (u8 *) (*(void **)((u8 *)(arg0) + 4));
    }
    temp_r0 = func_00105828(&sLtGpuParticle_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
