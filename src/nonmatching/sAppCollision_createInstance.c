/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00190530(s32, s32);
extern s32 data_00b53458;
extern u8 *data_00ca891c;
extern s32 sAppCollision_DTI;

void sAppCollision_createInstance(void) {
    s32 temp_r0_2;
    void **temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;

    temp_r0 = MtDTI_allocator(&sAppCollision_DTI);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x50A8, 0x10, (*(s32 *)((u8 *)(&sAppCollision_DTI) + 0x1C)));
    if (temp_r0_2 != 0) {
        temp_r0_3 = func_00190530(temp_r0_2, 1);
        (*(s32 **)((u8 *)(temp_r0_3) + 0)) = &data_00b53458;
        temp_r1 = temp_r0_3 + 0x5000;
        (*(s32 *)((u8 *)(temp_r1) + 0xA0)) = 0xFFFF;
        (*(s8 *)((u8 *)((temp_r1 + 0xA0)) + 4)) = 0;
        (*(s8 *)((u8 *)(temp_r0_3) + 0x10)) = 1;
        data_00ca891c = temp_r0_3;
    }
}
