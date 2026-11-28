/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);

void uIDLobbyStamp_vf58(u8 *arg0) {
    u8 *var_r0;
    u8 *var_r0_3;
    s32 var_r0_2;

    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    var_r0 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 4));
    }
    (*(void **)((u8 *)(arg0) + 0x1E8)) = var_r0;
    var_r0_2 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x100)) > 0U) {
        var_r0_2 = *(*(s32 **)((u8 *)(arg0) + 0x10C));
    }
    (*(s32 *)((u8 *)(arg0) + 0x1EC)) = var_r0_2;
    uIDCockpitItem_setId(arg0, var_r0_2, 0);
    var_r0_3 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (var_r0_3 != NULL) {
        var_r0_3 = (*(void **)((u8 *)(var_r0_3) + 0));
    }
    (*(void **)((u8 *)(arg0) + 0x194)) = var_r0_3;
}
