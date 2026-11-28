/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cPrimTagList_DTI;
extern s32 cPrimTagList_vftable;

void cPrimTagList_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&cPrimTagList_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x84, 0x10, (*(s32 *)((u8 *)(&cPrimTagList_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x68)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &cPrimTagList_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x6C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x74)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x78)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x7C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x80)) = 0;
    }
}
