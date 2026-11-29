/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getItemRankFlags */
#include "types.h"

s32 func_00580720(s32);
s32 func_00895594(s32, s32);
s32 func_008955d0(s32, s32);
extern s32 data_00c40738;

u32 func_00581f0c(s32 arg0, u32 arg1, u8 *arg2) {
    s32 var_r0;
    u32 var_r4;
    u32 var_r5;
    u32 var_r6;
    u8 *temp_r1;
    u8 temp_r0;

    var_r4 = 0;
    var_r5 = 0;
    var_r6 = 0;
    var_r0 = func_00580720(arg1);
    if (var_r0 == 1 || var_r0 == 2) {
        temp_r1 = (u8 *)*(u32 *)(arg0 + 0xC);
        if (temp_r1 != 0) {
            temp_r0 = *temp_r1;
            if (temp_r0 == 0xD || temp_r0 == 0xB || temp_r0 == 0x11) {
                var_r0 = func_00895594(data_00c40738, (s32)temp_r1);
                if ((arg1 & 8) && var_r0 != 0) {
                    var_r6 = *(u8 *)(var_r0 + 6);
                }
            } else {
                var_r0 = func_008955d0(data_00c40738, (s32)temp_r1);
                if ((arg1 & 8) && var_r0 != 0) {
                    var_r6 = *(u8 *)(var_r0 + 0xC);
                }
            }
        }
        var_r0 = func_008955d0(data_00c40738, *(s32 *)arg0);
        if (var_r0 != 0) {
            var_r5 = *(u8 *)(var_r0 + 0xC);
            if (var_r5 != 0) {
                var_r4 = 1;
            }
        }
    } else if (var_r0 == 5 || var_r0 == 6) {
        var_r0 = func_008955d0(data_00c40738, *(s32 *)arg0);
        if (var_r0 != 0) {
            var_r5 = *(u8 *)(var_r0 + 0xC);
            if (var_r5 != 0) {
                var_r4 = 1;
            }
        }
    }
    if (var_r4 != 0) {
        if ((arg1 & 8) && (arg1 & 1)) {
            if (var_r6 > var_r5) {
                var_r0 = 4;
            } else if (var_r6 < var_r5) {
                var_r0 = 2;
            } else {
                var_r0 = 0;
            }
            if (var_r6 != var_r5) {
                var_r4 |= var_r0;
            }
            if (var_r6 == 0) {
                var_r4 |= 8;
            }
        }
        *arg2 = (u8)var_r5;
    }
    return var_r4;
}
