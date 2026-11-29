#include "types.h"
#include "ptr.h"

s32 findValue();
s32 func_009987ac();
s32 func_0099a0ec(s32 arg0);
extern s32 data_00c43360;

s32 func_0089a958(s32 arg0, s32 arg1) {
    s16 var_r0;
    s32 temp_z;
    s32 var_ip;
    s32 var_r2;
    s32 var_r3;

    var_r0 = 0;
    var_ip = 0;
    do {
        var_r2 = 0;
        var_r3 = 0x10;
loop_2:
        temp_z = (LD(u16, arg1 + (var_ip * 2), 0x307E) & (1 << var_r2)) == 0;
        var_r2 += 1;
        if (!temp_z) {
            var_r0 = (s16) (var_r0 + 1);
        }
        var_r3 -= 1;
        if (var_r3 != 0) {
            goto loop_2;
        }
        var_ip += 1;
    } while (var_ip < 3);
    return (s32) var_r0;
}

s16 func_0089a9a8(s32 arg0, s32 arg1) {
    s16 var_r0;
    s32 temp_r4;
    u8 *temp_r5;

    temp_r5 = (u8 *) (data_00c43360 + 0x18);
    temp_r4 = func_0099a0ec(data_00c43360);
    if ((func_009987ac((u8 *) data_00c43360, temp_r5) == 0) || (var_r0 = (s16) (s16) findValue((u8 *) data_00c43360, arg1, temp_r4 + 0x31C, 8), (var_r0 == 0))) {
        var_r0 = (s16) (s16) findValue((u8 *) data_00c43360, arg1, temp_r4 + 0x2BC, 0x18);
    }
    return var_r0;
}
