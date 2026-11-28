/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s16 func_0099ab84(s32 arg1, u8 *arg2, s32 arg3) {
    s32 var_ip;
    u8 *var_r2;

    var_r2 = arg2;
    if (arg1 != 0) {
        var_ip = 0;
loop_3:
        if (arg3 <= var_ip) {
            return 0;
        }
        if ((*(u16 *)((u8 *)(var_r2) + 0)) == arg1) {
            return (*(s16 *)((u8 *)(var_r2) + 2));
        }
        var_ip += 1;
        var_r2 += 4;
        goto loop_3;
    }
    return 0;
}
