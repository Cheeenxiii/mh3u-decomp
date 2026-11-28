/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDPanelScrollCanteen_initCanteenScrollPanel(u8 *);
s32 updateState_0054937c(u8 *);
s32 uIDPanelScroll_vf58(u8 *, s32);

void uIDPanelScrollCanteen_vf58(u8 *arg0, s32 arg1) {
    (*(void **)((u8 *)((arg0 + 0x358)) + 4)) = arg0;
    (*(s32 *)((u8 *)(arg0) + 0x360)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x360)) | 0x20);
    updateState_0054937c(arg0);
    uIDPanelScrollCanteen_initCanteenScrollPanel(arg0);
    uIDPanelScroll_vf58(arg0, arg1);
}
