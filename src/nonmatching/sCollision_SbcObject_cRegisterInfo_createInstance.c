/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6c1b0;
extern s32 sCollision_SbcObject_cRegisterInfo_DTI;

void sCollision_SbcObject_cRegisterInfo_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 *temp_r4;
    s32 temp_r2;

    temp_r0 = MtDTI_allocator(&sCollision_SbcObject_cRegisterInfo_DTI);
    temp_r2 = *(s32 *)((u8 *)(&sCollision_SbcObject_cRegisterInfo_DTI) + 0x1C);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x18, 0x10, temp_r2);
    if (temp_r0_2 != NULL) {
        temp_r4 = (s32 *)(temp_r0_2 + 0xC);
        (*(s8 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6c1b0;
        temp_r4[0] = 0;
        temp_r4[1] = -1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
    }
}
