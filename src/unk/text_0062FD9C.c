#include "types.h"

extern u8 *data_00c3b978;

s32 func_0062fd9c(s32 arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((arg0 + 0xAC00)) + 0x398));
    if (var_r0 != 0) {
        var_r0 = (*(s32 *)((u8 *)((var_r0 + 0x8400)) + 0x2EC));
    }
    return var_r0;
}

s32 func_0062fdbc(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 var_r0;
    u8 temp_r1;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_4;
    u8 *var_r1;

    var_r1 = arg1;
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) && ((var_r1 != NULL) || (var_r1 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C)), (var_r1 != NULL)))) {
        temp_r3 = (*(u8 *)((u8 *)(var_r1) + 0x1E8));
        var_r0 = 0;
        if (temp_r3 != 0) {
            (*(u8 *)((u8 *)(arg2) + 0)) = temp_r3;
            temp_r3_2 = (*(u8 *)((u8 *)(var_r1) + 0x1F3));
            var_r0 = 1;
            if (temp_r3_2 != 0) {
                (*(u8 *)((u8 *)(arg2) + 1)) = temp_r3_2;
                temp_r3_3 = (*(u8 *)((u8 *)(var_r1) + 0x1FE));
                var_r0 = 2;
                if (temp_r3_3 != 0) {
                    (*(u8 *)((u8 *)(arg2) + 2)) = temp_r3_3;
                    temp_r3_4 = (*(u8 *)((u8 *)(var_r1) + 0x209));
                    var_r0 = 3;
                    if (temp_r3_4 != 0) {
                        (*(u8 *)((u8 *)(arg2) + 3)) = temp_r3_4;
                        temp_r1 = (*(u8 *)((u8 *)(var_r1) + 0x214));
                        var_r0 = 4;
                        if (temp_r1 != 0) {
                            var_r0 = 5;
                            (*(u8 *)((u8 *)(arg2) + 4)) = temp_r1;
                        }
                    }
                }
            }
        }
        return var_r0;
    }
    return 0;
}
