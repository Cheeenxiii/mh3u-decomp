/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b3b7cc;
extern s32 data_00b6e818;
extern s32 data_00d93198;

void MtCollisionUtil_MtFunc_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d93198);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x14, 0x10, (*(s32 *)((u8 *)(&data_00d93198) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6e818;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = (s32) (*(s32 *)((u8 *)(&data_00b3b7cc) + 0));
        (*(s32 *)((u8 *)((temp_r0_2 + 0xC)) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00b3b7cc) + 4));
    }
}
