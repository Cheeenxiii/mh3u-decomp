#include "types.h"

s32 func_0010a690();
s32 func_0010a724(u8 *);

s32 func_002c7eac(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    func_0010a690();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        var_r5 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 7;
    }
    func_0010a724(arg0);
    return var_r5;
}

s32 func_002c7ee4(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    func_0010a690();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        var_r5 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 6;
    }
    func_0010a724(arg0);
    return var_r5;
}
