#include "types.h"

void **getItem_0052fe7c(s32, u32, s32, s32);
extern s32 data_00c406a0;
extern void func_003a254c(void *self);
extern void uIDPanelScroll_vf59(void *self);

void uIDPanelScrollTradePlace_vf57(u8 *arg0) {
    s32 var_r4;

    *(s32 *)(arg0 + 0x354) = (s32)getItem_0052fe7c(data_00c406a0, 6, 0x34, 0);
    for (var_r4 = 0; var_r4 < 3; var_r4++) {
        *(s32 *)(arg0 + 0x358 + var_r4 * 4) = (s32)getItem_0052fe7c(data_00c406a0, 6, 0x69, 0);
    }
    *(s32 *)(arg0 + 0x364) = (s32)getItem_0052fe7c(data_00c406a0, 6, 0x61, 0);
}

void uIDPanelScrollTradePlace_vf59(void *self)
{
    func_003a254c(self);
    uIDPanelScroll_vf59(self);
}
