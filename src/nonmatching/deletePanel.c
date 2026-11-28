/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uIDPanel_dtor_00977530(s32);
extern s32 data_00b56924;
extern s32 uIDPanelButtonMultiCrosskey_DTI;

void deletePanel(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0_2;
    s32 *temp_r0;

    *arg0 = arg1;
    temp_r0 = (s32 *)((u8 *)arg0 + 0x4D8);
    *(s32 **)((u8 *)temp_r0 - 0x4D8) = &data_00b56924;
    temp_r4 = uIDPanel_dtor_00977530((s32)((u8 *)temp_r0 - 0x4D8));
    temp_r0_2 = MtDTI_allocator(&uIDPanelButtonMultiCrosskey_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
