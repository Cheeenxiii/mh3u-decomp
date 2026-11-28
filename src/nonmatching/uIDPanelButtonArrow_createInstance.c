/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **initState_00389498();
extern s32 uIDPanelButtonArrow_DTI;
extern s32 uIDPanelButtonArrow_vftable;

void uIDPanelButtonArrow_createInstance(void) {
    void **temp_r0;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uIDPanelButtonArrow_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uIDPanelButtonArrow_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x328, 0x10, temp_r3) != 0) {
        *initState_00389498() = &uIDPanelButtonArrow_vftable;
    }
}
