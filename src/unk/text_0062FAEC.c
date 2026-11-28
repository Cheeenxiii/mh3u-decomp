#include "types.h"

extern u8 *data_00c3b978;

s32 func_0062faec(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;
    u8 *var_r1;

    var_r1 = arg1;
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) && ((var_r1 != NULL) || (var_r1 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C)), (var_r1 != NULL)))) {
        temp_r0 = (*(s32 *)((u8 *)(var_r1) + 0x1E0));
        if (!(temp_r0 & 0x02000000) && (var_r0 = temp_r0 & 0x100, (var_r0 == 0))) {

        } else {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}

s32 func_0062fb40(s32 arg0, u8 *arg1) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = arg1;
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) && ((var_r1 != NULL) || (var_r1 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C)), (var_r1 != NULL)))) {
        var_r0 = (*(s32 *)((u8 *)(var_r1) + 0x1E0)) & 0x04000000;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}

s32 func_0062fb90(s32 arg0, u8 *arg1) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = arg1;
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) && ((var_r1 != NULL) || (var_r1 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C)), (var_r1 != NULL)))) {
        var_r0 = (*(s32 *)((u8 *)(var_r1) + 0x1E0)) & 0x01000000;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
