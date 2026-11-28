/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateState_0054937c();

void uIDPanelScroll_vf58(u8 *arg0) {
    s16 temp_r2;
    s16 temp_r3;
    s16 var_r0;

    updateState_0054937c();
    var_r0 = (*(s16 *)((u8 *)(arg0) + 0x29C));
    temp_r2 = (*(s16 *)((u8 *)(arg0) + 0x2A2));
    temp_r3 = (*(u16 *)((u8 *)(arg0) + 0x29E)) - var_r0;
    if ((s32) temp_r2 > (s32) var_r0) {
        var_r0 = temp_r2;
    }
    (*(s16 *)((u8 *)(arg0) + 0x2A0)) = temp_r3;
    (*(s16 *)((u8 *)(arg0) + 0x2A2)) = var_r0;
}
