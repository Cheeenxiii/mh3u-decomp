/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009fddd0(u8 *arg0, u8 *arg1) {
    s32 (*var_r3)(u8 *, s32 *, s32);
    s32 *temp_ip;
    s32 temp_r2;
    s32 temp_r2_2;
    u8 *temp_r1;

    temp_r2 = (*(s32 *)((u8 *)(arg1) + 4));
    var_r3 = (*(s32 (**)(u8 *, s32 *, s32))((u8 *)(arg1) + 0xC));
    if (temp_r2 & 0x800000) {
        temp_r2_2 = (*(s32 *)((u8 *)(arg1) + 0x10));
        if (temp_r2 & 0x200000) {
            temp_ip = (s32 *)((*(s32 *)((u8 *)(arg1) + 8)) + (temp_r2_2 >> 1));
            if (temp_r2_2 & 1) {
                var_r3 = (s32 (*)(u8 *, s32 *, s32))(*(s32 *)(*temp_ip + (s32)var_r3));
            }
            var_r3(arg0, temp_ip, (*(s32 *)((u8 *)(arg1) + 0x2C)));
            return;
        }
        if (temp_r2_2 & 1) {
            var_r3 = (s32 (*)(u8 *, s32 *, s32))(*(s32 *)((*(s32 *)((u8 *)(arg1) + 8)) + (temp_r2_2 >> 1)) + (s32)var_r3);
        }
        var_r3(arg0, (s32 *)0, (*(s32 *)((u8 *)(arg1) + 0x2C)));
        return;
    }
    temp_r1 = (u8 *)var_r3 + ((*(s32 *)((u8 *)(arg1) + 0x2C)) * 0x10);
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 8));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0xC));
}
