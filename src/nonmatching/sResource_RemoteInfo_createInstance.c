/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b77358;
extern s32 sResource_RemoteInfo_DTI;

void sResource_RemoteInfo_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&sResource_RemoteInfo_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x90, 0x10, (*(s32 *)((u8 *)(&sResource_RemoteInfo_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s8 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b77358;
        (*(s8 *)((u8 *)(temp_r0_2) + 5)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x45)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x88)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x8C)) = 0;
    }
}
