#include "types.h"
#include "ptr.h"

void func_002ea738(u8 *arg0, s32 arg1, s32 arg2);
u8 * func_00527adc(u8 *arg0);
extern P(u8) data_00c406a0;
u8 * func_008959c0(s32 arg0, s32 arg1);
extern P(u8) data_00c3b978;
extern s32 data_00c40738;

void func_00606c10(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = func_00527adc(data_00c406a0);
    if (temp_r0 != NULL) {
        func_002ea738(temp_r0, arg1, arg2);
    }
}

s32 func_00606c48(s32 arg0, u8 *arg1) {
    s32 var_r0_2;
    u8 *var_r0;
    u8 *temp_r1;

    var_r0 = func_008959c0(data_00c40738, (s32) (LD(s8, data_00c3b978, 0x2B)));
    if (var_r0 != NULL) { s32 vv6;
        vv6 = LD(s32, var_r0, 0xD5C); if ((arg1 == NULL) || ((temp_r1 = LDP(void, arg1, 0xD5C), (LD(u8, temp_r1, 2) == 0x49)) && (LD(u8, vv6 + 0x1400, 0x6D) != 0))) {
            var_r0 = NULL;
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return (s32) var_r0;
        }
        var_r0_2 = LD(u8, temp_r1, 0xF7) & 0xC0;
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
        return var_r0_2;
    }
    return (s32) var_r0;
}
