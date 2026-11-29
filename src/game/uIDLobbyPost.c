#include "types.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDLobbyPost_setState(u8 *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    u8 *temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    if ((*(u8 *)((u8 *)(arg0) + 0x3A8)) == arg1) {
        return;
    }
    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x24C));
    if (temp_r0 != NULL) {
        uIDCockpitItem_setId(temp_r0, arg1, 0);
    }
    if (arg1 == 2) {
        (*(s8 *)((u8 *)(arg0) + 0x3C0)) = 0;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x3AC));
    (*(u8 *)((u8 *)(arg0) + 0x3A8)) = (u8) arg1;
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    }
    var_r4 = 0;
    do {
        temp_r0_3 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x3B0));
        if (temp_r0_3 != NULL) {
            (*(s32 (**)(void **))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    updateState_0054937c(arg0, 0.0f);
}
