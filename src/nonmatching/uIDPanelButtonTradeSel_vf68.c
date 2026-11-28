/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDPanel_vf68(void **);
extern u8 *data_00c1bcb0;

void uIDPanelButtonTradeSel_vf68(void **arg0) {
    s32 sp0;
    s32 sp4;

    sp0 = (s32) (*(u16 *)((u8 *)(data_00c1bcb0) + 0x100));
    sp4 = (s32) (*(u16 *)((u8 *)(data_00c1bcb0) + 0x102));
    (*(s32 (**)(void **, s32 *))((u8 *)(*arg0) + 0x12C))(arg0, &sp0);
    uIDPanel_vf68(arg0);
}
