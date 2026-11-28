/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0014dd54(s32 arg0, u8 *arg1) {
    s32 (*temp_r7)(s32 *, s32, s32, s32);
    s32 (*var_ip)(s32 *, s32, s32, s32);
    s32 *temp_sb;
    s32 temp_fp;
    s32 temp_r5;
    s32 temp_r8;
    s32 temp_sl;
    u32 temp_r6;
    u32 var_r4;

    var_r4 = 0;
    temp_r8 = (*(s32 *)((u8 *)(arg1) + 8));
    temp_r7 = (*(s32 (**)(s32 *, s32, s32, s32))((u8 *)((arg1 + 0xC)) + 4));
    temp_r5 = (*(s32 *)((u8 *)(arg1) + 0x14));
    temp_sl = (*(s32 *)((u8 *)(arg1) + 4));
    temp_fp = (*(s32 *)((u8 *)(arg1) + 0));
    temp_r6 = (temp_r8 + (*(s32 *)((u8 *)(arg1) + 0xC))) - temp_r8;
    if (temp_r6 > 0U) {
        temp_sb = (s32 *)(arg0 + (temp_r5 >> 1));
        do {
            if (!(temp_r5 & 1)) {
                var_ip = temp_r7;
            } else {
                var_ip = *(s32 (**)(s32 *, s32, s32, s32))(*temp_sb + (s32)temp_r7);
            }
            var_ip(temp_sb, temp_fp, temp_r8 + var_r4, temp_sl);
            var_r4 += 1;
        } while (var_r4 < temp_r6);
    }
}
