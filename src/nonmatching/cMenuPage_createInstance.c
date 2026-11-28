/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cMenuPage_DTI;
extern s32 cMenuPage_vftable;

void cMenuPage_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&cMenuPage_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x40, 0x10, (*(s32 *)((u8 *)(&cMenuPage_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &cMenuPage_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x20)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x38)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x3C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x34)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x2C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x28)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x30)) = 0;
    }
}
