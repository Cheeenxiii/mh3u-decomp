/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cGUIFontFilterBorder_DTI;
extern s32 data_00b5e9fc;
extern s32 data_00ca0480;

void cGUIFontFilterBorder_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&cGUIFontFilterBorder_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x14, 0x10, (*(s32 *)((u8 *)(&cGUIFontFilterBorder_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5e9fc;
        (*(u32 *)((u8 *)(temp_r0_2) + 0xC)) = (u32) ((((u32) (*(u32 *)((u8 *)(temp_r0_2) + 0xC)) >> 0x10) << 0x10) | 0x10);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = (s32) data_00ca0480;
    }
}
