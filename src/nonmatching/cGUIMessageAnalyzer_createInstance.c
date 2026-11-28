/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cGUIMessageAnalyzer_DTI;
extern s32 cGUIMessageAnalyzer_vftable;

void cGUIMessageAnalyzer_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 arg;

    temp_r0 = MtDTI_allocator(&cGUIMessageAnalyzer_DTI);
    arg = (*(s32 *)((u8 *)(&cGUIMessageAnalyzer_DTI) + 0x1C));
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x64, 0x10, arg);
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 0x3C)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &cGUIMessageAnalyzer_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x50)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x54)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x58)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x5C)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x61)) = 0;
    }
}
