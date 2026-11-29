#include "types.h"

extern s32 data_00c40728;
s32 releaseAll_0052db9c();
s32 func_00530d98(s32, s32);

u8 *func_005267cc(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x54));
    }
    return var_r0;
}

u8 *func_005267dc(s32 arg0) {
    s8 temp_r0;
    u8 *var_r0;

    var_r0 = (u8 *) (data_00c40728 + 0x14);
    if (var_r0 != NULL) {
        temp_r0 = (*(s8 *)((u8 *)(var_r0) + 0x1E));
        if ((temp_r0 != 0x22) && (temp_r0 != 0x23)) {
            return NULL;
        }
        var_r0 = (u8 *)1;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}

void func_00526808(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        releaseAll_0052db9c();
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x2C));
    if (temp_r0 != 0) {
        func_00530d98(temp_r0, arg1);
    }
}
