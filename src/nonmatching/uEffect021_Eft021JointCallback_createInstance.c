/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6c548;
extern s32 uEffect021_Eft021JointCallback_DTI;

void uEffect021_Eft021JointCallback_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uEffect021_Eft021JointCallback_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x14, 0x10, (*(s32 *)((u8 *)(&uEffect021_Eft021JointCallback_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6c548;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 1;
    }
}
