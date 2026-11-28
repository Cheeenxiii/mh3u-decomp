/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cGUIFontFilterShading_DTI;
extern s32 data_00b5fcf0;
extern s32 data_00ca0480;

void cGUIFontFilterShading_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&cGUIFontFilterShading_DTI);
    temp_r3 = *(s32 *)((u8 *)(&cGUIFontFilterShading_DTI) + 0x1C);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x10, 0x10, temp_r3);
    if (temp_r0_2 != NULL) {
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5fcf0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = (s32) data_00ca0480;
    }
}
