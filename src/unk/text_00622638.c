#include "types.h"

s32 lock_00872e5c();
s32 release_00872edc(u8 *);

s32 func_00622638(u8 *arg0, u8 *arg1) {
    s32 var_r4;
    u8 *var_r5;

    var_r5 = arg0;
    var_r4 = (s32)arg1;
    lock_00872e5c();
    if (var_r4 != 0) {
        var_r4 = (*(s32 *)((u8 *)(arg1) + 8));
    } else {
        var_r4 = (*(s32 *)((u8 *)(var_r5) + 0x39C));
    }
    release_00872edc(var_r5);
    return var_r4;
}
