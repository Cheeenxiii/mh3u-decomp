#include "types.h"

extern s32 data_00c425c4;
extern s32 data_00c425d4;

void func_00647ec8(u8 *arg0, s32 arg1, u8 *arg2, s32 *arg3) {
    s32 *var_r0;

    if (arg1 == 0) {
        var_r0 = &data_00c425c4;
    } else {
        var_r0 = &data_00c425d4;
    }
    (*(s32 *)((u8 *)(arg2) + 0)) = (s32) (*(s32 *)((u8 *)(var_r0) + 0));
    (*(s32 *)((u8 *)(arg2) + 4)) = (s32) (*(s32 *)((u8 *)(var_r0) + 4));
    (*(s32 *)((u8 *)(arg2) + 8)) = (s32) (*(s32 *)((u8 *)(var_r0) + 8));
    *arg3 = (s32) (u16) (s32) (0.5f + ((f32) (u32) (*(f32 *)((u8 *)(var_r0) + 0xC)) * 65536.0f * 0.0027777778f));
}
