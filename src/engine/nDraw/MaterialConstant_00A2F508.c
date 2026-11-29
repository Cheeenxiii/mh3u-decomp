#include "types.h"

s32 func_00a2ffd0(u8 *self, s32 arg1);
extern s32 data_00d693f8;

void nDraw_MaterialConstant_vf9(u8 *self, u8 *arg1) {
    s32 var_r0;

    var_r0 = func_00a2ffd0(arg1, -0x02A08EE5);
    if (var_r0 == 0) {
        var_r0 = (s32) &data_00d693f8;
    }
    (*(s32 *)((u8 *)(self) + 0)) = (s32) (*(s32 *)((u8 *)(var_r0) + 0));
    (*(s32 *)((u8 *)(self) + 4)) = (s32) (*(s32 *)((u8 *)(var_r0) + 4));
    (*(s32 *)((u8 *)(self) + 8)) = (s32) (*(s32 *)((u8 *)(var_r0) + 8));
    (*(s32 *)((u8 *)(self) + 0xC)) = (s32) (*(s32 *)((u8 *)(var_r0) + 0xC));
}
