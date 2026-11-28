#include "types.h"

s32 func_001056f0(s32, s32);

u8 *findNodeByType(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 4));
    if (var_r4 != NULL) {
loop_1:
        if (((u8) (*(s32 *)((u8 *)(var_r4) + 4)) != arg1) || (func_001056f0((*(s32 *)((u8 *)(var_r4) + 0)), arg2) != 0)) {
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x34));
            if (var_r4 == NULL) {
                /* Duplicate return node #4. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_1;
        }
        return var_r4;
    }
    return NULL;
}

u8 *findNode_00a13e18(u8 *arg0, s32 arg1) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 4));
    if (var_r4 != NULL) {
loop_1:
        if (func_001056f0((*(s32 *)((u8 *)(var_r4) + 0)), arg1) != 0) {
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x34));
            if (var_r4 == NULL) {
                /* Duplicate return node #3. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_1;
        }
        return var_r4;
    }
    return NULL;
}
