#include "types.h"

s32 func_0010a690(u8 *);
s32 func_0010a724(u8 *);

s32 func_002c8e34(u8 *arg0, s32 *arg1) {
    s32 var_r6;

    var_r6 = 0;
    if (((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) && (arg1 != NULL)) {
        func_0010a690(arg0);
        if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
            var_r6 = 1;
            *arg1 = (*(s32 *)((u8 *)(arg0) + 0xA0));
        }
        func_0010a724(arg0);
    }
    return var_r6;
}
