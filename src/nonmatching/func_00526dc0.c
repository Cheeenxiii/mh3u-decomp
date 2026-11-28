/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setStageConfig */
#include "types.h"

s32 func_00133f48();
void func_00134040(u32 param_1);
extern s32 data_00b916c0;
extern u8 *data_00c40728;

void func_00526dc0(u8 *arg0, s32 arg1, s8 arg2, s32 arg3, f32 arg4) {
    u8 *temp_r4;
    u8 *var_r0;

    temp_r4 = data_00c40728 + 0x14;
    if (temp_r4 != NULL) {
        if (arg3 == 0) {
            (*(s8 *)((u8 *)(temp_r4) + 0x1E)) = 0x23;
        } else {
            (*(s8 *)((u8 *)(temp_r4) + 0x1E)) = 0x22;
            if (func_00133f48() != 0) {
                func_00134040((u32)arg3);
            }
        }
        (*(s32 *)((u8 *)(temp_r4) + 0x2CC)) = arg1;
        (*(s8 *)((u8 *)(temp_r4) + 0x2D0)) = arg2;
        var_r0 = (*(void **)((u8 *)(arg0) + 0x28));
        if (var_r0 != NULL) {
            var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
        }
        if (var_r0 != NULL) {
            (*(f32 *)((u8 *)(var_r0) + 0x15C)) = arg4;
        }
        data_00b916c0 |= 0x80;
    }
}
