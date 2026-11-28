/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b76a74;
extern s32 data_00d94658;

void nNetwork_Transport_BroadcastConfig_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d94658);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x228, 0x10, (*(s32 *)((u8 *)(&data_00d94658) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b76a74;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x204)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x208)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x20C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x218)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x21C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x224)) = 1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x220)) = 0;
    }
}
