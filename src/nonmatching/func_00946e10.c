/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00946e10(u8 *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r2;
    u8 *temp_ip;

    var_r2 = 0;
    LD(s32, arg0, 4) = arg1;
    do {
        temp_ip = arg0 + (var_r2 * 0x10);
        temp_r3 = arg1 + (var_r2 * 0x10) + 0x18;
        LD(s32, temp_ip, 0xC) = temp_r3;
        var_r2 += 1;
        LD(s32, temp_ip + 0xC, 8) = (s32) (temp_r3 + 8);
    } while (var_r2 < 8);
}
