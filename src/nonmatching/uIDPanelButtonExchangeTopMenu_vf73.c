/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00387f30();
s32 func_00388dd8();

void uIDPanelButtonExchangeTopMenu_vf73(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r5;

    temp_r5 = arg0 + 0x300;
    if ((*(u8 *)((u8 *)(arg0) + 0x328)) == 0) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x2B8));
        if (temp_r1 != 0) {
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, temp_r1, 1);
        }
    }
    if (!((*(s32 *)((u8 *)(arg0) + 0x298)) & 1)) {
        if ((*(u8 *)(temp_r5 + 0x28)) != 0) {
            func_00388dd8();
            return;
        }
        func_00387f30();
    }
}
