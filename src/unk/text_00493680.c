#include "types.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_00493680(u8 *arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x230));
    if (temp_r0 == NULL) {
        return;
    }
    var_r4 = 0;
    if ((*(s32 *)((u8 *)(temp_r0) + 0xC)) != arg1) {
        var_r4 = 1;
    }
    uIDCockpitItem_setId(temp_r0, arg1, 0);
    if (var_r4 == 0) {
        return;
    }
    updateState_0054937c(arg0, 0.0f);
}
