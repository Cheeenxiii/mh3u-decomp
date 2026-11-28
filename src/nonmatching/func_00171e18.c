/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00171e18(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 (*var_ip)(s32 *, s32, s32, s32, s32);
    s32 *temp_r4_2;
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)(arg0) + 0x170));
    var_ip = (*(s32 (**)(s32 *, s32, s32, s32, s32))((u8 *)((arg0 + 0x168)) + 4));
    temp_r4_2 = (s32 *)((*(s32 *)((u8 *)(arg0) + 0x168)) + (temp_r4 >> 1));
    if (temp_r4 & 1) {
        var_ip = (s32 (*)(s32 *, s32, s32, s32, s32))(*(s32 *)((u8 *)temp_r4_2 + (s32)var_ip));
    }
    var_ip(temp_r4_2, arg1, arg2, (*(s32 *)((u8 *)(arg0) + 0x17C)), arg3);
}
