#include "types.h"

s32 setSelectedItem(s32, s32);
extern s32 data_00c43360;

void func_0042dac8(u8 *arg0) {
    s32 var_r1;
    s32 base;
    u8 *ptr;

    var_r1 = 0;
    base = data_00c43360;
loop_1:
    ptr = (u8 *)(base + var_r1 * 12 + 0x5800 + 0x35C);
    if (*ptr != 1) {
        var_r1 += 1;
        if (var_r1 < 3) {
            goto loop_1;
        }
        setSelectedItem(*(s32 *)(arg0 + 0x200), 1);
        return;
    }
    setSelectedItem(*(s32 *)(arg0 + 0x200), 0);
}
