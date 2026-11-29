/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **func_004355cc();
u8 *nID_cTouchManager_ctor(s32 **);
extern s32 data_00b6278c;
extern s32 uIDPanelButtonMultiCrosskey_DTI;

/* createInstance */
u8 *uIDPanelButtonMultiCrosskey_createInstance(void) {
    s32 **temp_r0_2;
    void **temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *var_r0;
    s32 temp_r5;

    temp_r5 = 0x528;
    temp_r0 = MtDTI_allocator(&uIDPanelButtonMultiCrosskey_DTI);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, 0x10, (*(s32 *)((u8 *)(&uIDPanelButtonMultiCrosskey_DTI) + 0x1C)));
    if (var_r0 != NULL) {
        temp_r0_2 = func_004355cc();
        *temp_r0_2++ = &data_00b6278c;
        temp_r0_3 = nID_cTouchManager_ctor(temp_r0_2);
        temp_r4 = (temp_r0_3 - 0x400) - 0xD8;
        (*(void **)((u8 *)(temp_r0_3) + 4)) = temp_r4;
        (*(s32 *)((u8 *)(temp_r4) + 0x4E0)) = (s32) ((*(s32 *)((u8 *)(temp_r4) + 0x4E0)) | 0x20);
        (*(s32 *)((u8 *)(temp_r4) + 0x4E8)) = (s32) ((*(s32 *)((u8 *)(temp_r4) + 0x4E8)) | 0x800);
        (*(s32 *)((u8 *)(temp_r4) + 0x520)) = 0;
        var_r0 = temp_r4;
    }
    return var_r0;
}
