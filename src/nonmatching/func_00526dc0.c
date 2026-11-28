/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setPlayerState */
#include "types.h"

s32 func_00133f48();
void func_00134040(u32 param_1);
extern s32 data_00b916c0;
extern u8 *data_00c40728;

void func_00526dc0(u8 *arg0, s32 arg1, s8 arg2, s32 arg3, f32 arg4) {
    u8 *temp_r4;
    u8 *var_r0;

    temp_r4 = data_00c40728;
    if (temp_r4 == NULL) {
        return;
    }
    if (arg3 == 0) {
        *(s8 *)(temp_r4 + 0x32) = 0x23;
    } else {
        *(s8 *)(temp_r4 + 0x32) = 0x22;
        var_r0 = (u8 *)func_00133f48();
        if (var_r0 != NULL) {
            func_00134040((u32)var_r0);
        }
    }
    *(s32 *)(temp_r4 + 0x2E0) = arg1;
    *(s8 *)(temp_r4 + 0x2E4) = arg2;
    var_r0 = *(u8 **)(arg0 + 0x28);
    if (var_r0 != NULL) {
        var_r0 = *(u8 **)(var_r0 + 0x58);
    }
    if (var_r0 != NULL) {
        *(f32 *)(var_r0 + 0x15C) = arg4;
    }
    data_00b916c0 |= 0x80;
}
