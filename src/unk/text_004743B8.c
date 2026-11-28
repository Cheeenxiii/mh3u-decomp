#include "types.h"

void func_004743b8(void)
{
}

void func_004743bc(u8 *arg0) {
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r5;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (temp_r0 != NULL) {
        var_r5 = (*(void **)((u8 *)(temp_r0) + 0xCC));
    } else {
        var_r5 = NULL;
    }
    (*(s32 (**)(u8 *, u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xA8))(arg0, var_r5);
    var_r0 = (*(void **)((u8 *)(var_r5) + 0xF4));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
    }
    (*(void **)((u8 *)(arg0) + 0x1F8)) = var_r0;
    var_r0_2 = (*(void **)((u8 *)(var_r5) + 0xF4));
    if (var_r0_2 != NULL) {
        var_r0_2 = (*(void **)((u8 *)(var_r0_2) + 0x24));
    }
    (*(void **)((u8 *)(arg0) + 0x1FC)) = var_r0_2;
    var_r0_3 = (*(void **)((u8 *)(var_r5) + 0xF4));
    if (var_r0_3 != NULL) {
        var_r0_3 = (*(void **)((u8 *)(var_r0_3) + 0x38));
    }
    (*(void **)((u8 *)(arg0) + 0x200)) = var_r0_3;
}
