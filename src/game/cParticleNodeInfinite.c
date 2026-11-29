#include "types.h"

s32 func_00331cd4(u8 *arg0, s32 arg1);
extern u8 *data_00ca893c;
extern int cParticleNode_vf6(int param_1, int param_2);

s32 cParticleNodeInfinite_vf15(u8 *self) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_00331cd4(data_00ca893c, (s32) (u16) (*(s32 *)((u8 *)(self) + 0x1F0)));
    (*(s32 *)((u8 *)(self) + 0x28)) = temp_r0;
    if (temp_r0 != 0) {
        return 1;
    }
    temp_r0_2 = (*(void **)((u8 *)(self) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 0xF0)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 0xF0)) | 0x08000000);
    return 0;
}

int cParticleNodeInfinite_vf6(int param_1, int param_2)
{
    return cParticleNode_vf6(param_1, param_2) != 0;
}
