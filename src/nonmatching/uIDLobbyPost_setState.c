/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, u8, s32);
s32 updateState_0054937c(u8 *);

void uIDLobbyPost_setState(u8 *arg0, u8 arg1) {
    s32 temp_r0;
    u32 var_r4;
    void **temp_r0_2;
    void **temp_r0_3;

    if ((*(u8 *)((u8 *)(arg0) + 0x3A8)) == arg1) {
        return;
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x24C));
    if (temp_r0 != 0) {
        uIDCockpitItem_setId(temp_r0, arg1, 0);
    }
    if (arg1 == 2) {
        (*(s8 *)((u8 *)(arg0) + 0x3C0)) = 0;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x3AC));
    (*(u8 *)((u8 *)(arg0) + 0x3A8)) = arg1;
    if (temp_r0_2 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_2) + 0xD8))();
    }
    var_r4 = 0;
    do {
        temp_r0_3 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x3B0));
        if (temp_r0_3 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0_3) + 0xD8))();
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    updateState_0054937c(arg0);
}
