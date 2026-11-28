/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010a690();
s32 func_0010a724(u8 *);

s32 func_002c6dc0(u8 *arg0, s8 arg1) {
    s32 var_r5;

    var_r5 = 0;
    func_0010a690();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 8;
        (*(s32 *)((u8 *)((arg0 + 0x98)) + 4)) = 0;
        var_r5 = 1;
        (*(s8 *)((u8 *)(arg0) + 0x85F2)) = arg1;
    }
    func_0010a724(arg0);
    return var_r5;
}
