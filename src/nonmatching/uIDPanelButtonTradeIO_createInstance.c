/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initState_00389498();
extern s32 uIDPanelButtonTradeIO_DTI;
extern s32 uIDPanelButtonTradeIO_vftable;

void uIDPanelButtonTradeIO_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uIDPanelButtonTradeIO_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uIDPanelButtonTradeIO_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x328, 0x10, temp_r3) != 0) {
        temp_r0_2 = initState_00389498();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x324)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uIDPanelButtonTradeIO_vftable;
    }
}
