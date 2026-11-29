#include "types.h"

s32 sAppSaveData_calcSize(s32 arg0, u32 arg1) {
    s32 var_r0;

    var_r0 = 0;
    if (arg1 >= 0xCU) {
        return 0;
    }
    switch (arg1) {
    default:
        break;
    case 0:
    case 1:
    case 2:
        var_r0 = 0x8A00;
        break;
    case 3:
        var_r0 = 0x3000;
        break;
    case 4:
    case 5:
    case 6:
        var_r0 = 0x58000;
        break;
    case 7:
        var_r0 = 0x30000;
        break;
    case 8:
    case 9:
    case 10:
    case 11:
        var_r0 = 0x29000;
        break;
    }
    return ((u32) (var_r0 + 0x100 + 0xFF) >> 9) << 9;
}
