#include "types.h"
#include "ptr.h"

void func_0023aec8(u8 *arg0, s32 arg1, s32 arg2);
void updateElements(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    temp_r5 = arg0 + (arg1 * 0x258);
    do {
        func_0023aec8(arg0, (s32) (temp_r5 + 0xC8), (s32) (LD(u8, temp_r5, 0xD8)));
        var_r4 += 1;
    } while (var_r4 < 0x1EU);
}
