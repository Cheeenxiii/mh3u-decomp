#include "types.h"

s32 func_0010a690();
s32 func_0010a724(u8 *);

s32 func_002c75f0(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    func_0010a690();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        var_r5 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 5;
    }
    func_0010a724(arg0);
    return var_r5;
}

void func_002c7628(u8 *arg0) {
    func_0010a690();
    (*(s8 *)((u8 *)(arg0) + 0x95)) = 1;
    func_0010a724(arg0);
}
