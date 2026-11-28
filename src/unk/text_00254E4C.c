#include "types.h"

extern void **data_00ca8980;
extern s32 rEffectAnim_DTI;

void func_00254e4c(void)
{
}

void func_00254e50(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    if (*arg1 == 0) {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0)) | 0x1000;
        goto block_5;
    }
    temp_r0 = (*(s32 (**)(void **, s32 *, u8 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &rEffectAnim_DTI, arg1, 1);
    (*(s32 *)((u8 *)(arg0) + 0x14)) = temp_r0;
    if (temp_r0 == 0) {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0)) | 8;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0)) = var_r0;
    }
}

s32 isReady(s32 *arg0) {
    if ((*arg0 << 0xC) != 0) {
        return 0;
    }
    return 1;
}
