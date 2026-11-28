#include "types.h"

s32 func_0029eddc(s32, s32, s32, s32, s32, s32, s32);
extern s32 data_00c1bc58;

void func_006171d8(void) {
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 3;
    do {
        func_0029eddc(data_00c1bc58, 0x27, 0, var_r4, 0, 0, 0);
        var_r4 += 1;
    } while (var_r4 <= 0xF);
    var_r4_2 = 0x49;
    do {
        func_0029eddc(data_00c1bc58, 0x27, 0, var_r4_2, 0, 0, 0);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x4B);
}
