/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtCollisionUtil_MtArrayCustom_DTI;
extern s32 data_00b6e68c;

void MtCollisionUtil_MtArrayCustom_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&MtCollisionUtil_MtArrayCustom_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1C, 0x10, (*(s32 *)((u8 *)(&MtCollisionUtil_MtArrayCustom_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6e68c;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
    }
}
