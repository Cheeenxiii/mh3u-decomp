#include "types.h"

u8 func_00644728(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    arg0 += 0x18;
    switch (arg1) {
    case 7:
        var_r3 = 1;
        break;
    case 6:
        break;
    case 8:
        var_r3 = 2;
        break;
    case 10:
        var_r3 = 3;
        break;
    default:
        return 0U;
    }
    return (*(u8 *)((u8 *)((arg0 + (var_r3 * 5) + arg2 + 0x2800)) + 0x3A8));
}
