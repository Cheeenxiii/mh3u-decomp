/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00a2ffd0(s32, s32);
extern s32 data_00d693f8;

void nDraw_MaterialStd_vf9(u8 *arg0, s32 arg1) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = func_00a2ffd0(arg1, 0x16A5B118);
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x50));
        (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x54));
        (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x58));
        var_r0 = (*(s32 *)((u8 *)(temp_r0) + 0x5C));
    } else {
        (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 0));
        (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 4));
        (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 8));
        var_r0 = (*(s32 *)((u8 *)(&data_00d693f8) + 0xC));
    }
    (*(s32 *)((u8 *)(arg0) + 0xC)) = var_r0;
}
