/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005c2ee8(s32, u8 *, s32);
s32 func_0062a264(s32, u8 *, s32);
extern s32 data_00c409d0;

void func_005c6990(s32 arg0, u8 *arg1, s8 arg2, s32 arg3) {
    (*(s8 *)((u8 *)(arg1) + 0x14)) = arg2;
    func_0062a264(data_00c409d0, arg1, 1);
    if (arg3 == 0) {
        func_005c2ee8(arg0, arg1, 6);
    }
    (*(s8 *)((u8 *)(arg1) + 8)) = 6;
}
