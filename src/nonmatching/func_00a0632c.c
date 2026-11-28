/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a0632c(u8 *arg0, s32 arg1) {
    s32 (*var_r3)(s32 *, s32, s32);
    s32 *temp_ip_3;
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x18));
    if (temp_r2 == 0) {
        return;
    }
    var_r3 = (*(s32 (**)(s32 *, s32, s32))((u8 *)(arg0) + 0x1C));
    if (var_r3 == NULL) {
        temp_ip = (*(s32 *)((u8 *)(arg0) + 0x20));
        if (!(temp_ip & 1)) {
            return;
        }
        if (temp_ip == 0) {
            return;
        }
    }
    temp_ip_2 = (*(s32 *)((u8 *)(arg0) + 0x20));
    temp_ip_3 = (s32 *)(temp_r2 + (temp_ip_2 >> 1));
    if (temp_ip_2 & 1) {
        var_r3 = (s32 (*)(s32 *, s32, s32))*(s32 *)((u8 *)temp_ip_3 + (s32)var_r3);
    }
    var_r3(temp_ip_3, arg1, (*(s32 *)((u8 *)(arg0) + 0x24)));
}
