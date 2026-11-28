/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004fd228(void **arg0, u8 *arg1, s32 *arg2) {
    s32 var_ip;
    u8 *var_r3;

    *arg0 = NULL;
    var_r3 = (*(void **)((u8 *)(arg1) + 4));
    *arg0 = var_r3;
    if (var_r3 == arg1) {
        return;
    }
loop_3:
    if ((*(s32 *)((u8 *)(var_r3) + 8)) != *arg2) {
        var_ip = 0;
    } else {
        var_ip = 1;
    }
    if (var_ip == 0) {
        var_r3 = (*(void **)((u8 *)(var_r3) + 4));
        *arg0 = var_r3;
        if (var_r3 != arg1) {
            goto loop_3;
        }
    }
}
