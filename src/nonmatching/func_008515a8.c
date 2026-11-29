/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008515a8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r2;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r1_2;
    u8 *temp_r3_2;

    var_r2 = arg2;
    temp_r0 = (u8 *) (arg0 + 0x1800);
    temp_ip = LDP(void, temp_r0, 0x248);
    temp_r3 = LD(s32, temp_ip, 0x7F8);
    temp_r1 = arg1 + temp_r3;
    if (temp_r3 > var_r2) {
        var_r2 = temp_r3;
    }
    LD(s32, temp_ip, 0x7F8) = temp_r1;
    temp_r3_2 = LDP(void, temp_r0, 0x248);
    if (temp_r1 >= 0) {
        if (var_r2 >= temp_r1) {
            var_r2 = temp_r1;
        }
        LD(s32, temp_r3_2, 0x7F8) = var_r2;
    } else {
        LD(s32, temp_r3_2, 0x7F8) = 0;
    }
    temp_r1_2 = LDP(void, temp_r0, 0x248);
    temp_r2 = LD(s32, temp_r1_2, 0x7F8);
    var_r0 = (s32) ((f32) (LD(s32, temp_r1_2, 0x7FC)) * LD(f32, temp_r1_2, 0x808));
    if (temp_r2 > var_r0) {
        var_r0 = temp_r2;
    }
    LD(s32, temp_r1_2, 0x7F8) = var_r0;
}
