/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uIDPanel_dtor_00977530(s32);
extern s32 uIDPanelScrollCanteen_DTI;

void UIDPanel_0046a4b8(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    temp_r4 = uIDPanel_dtor_00977530((s32)(arg0 + 0x358) - 0x358);
    temp_r0 = MtDTI_allocator(&uIDPanelScrollCanteen_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
