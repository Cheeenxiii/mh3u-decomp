/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00134050(s32 arg0) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r0;
    u32 temp_r1;

    var_r0 = arg0;
    temp_r1 = var_r0 - 0x595;
    if (var_r0 == 0x595) {
        var_r0 = 0x601;

        return var_r0;
    }
    if (var_r0 <= 0x595) {
        temp_r1_2 = var_r0 - 0x553;
        if (var_r0 == 0x553) {
            var_r0 = 0x60C;

            return var_r0;
        }
        if (var_r0 <= 0x553) {
            temp_r1_3 = (var_r0 - 0x400) - 0x48;
            switch (temp_r1_3) {
            case 0:
                var_r0 = 0x600;
                break;
            case 4:
                var_r0 = 0x605;
                break;
            case 5:
                var_r0 = 0x602;
                break;
            case 6:
                var_r0 = 0x604;
                break;
            }

            return var_r0;
        }
        switch (temp_r1_2) {
        case 0x1:
            var_r0 = 0x60D;

            return var_r0;
        case 0x2:
            var_r0 = 0x60E;

            return var_r0;
        case 0x3:
            var_r0 = 0x5FD;

            return var_r0;
        case 0x40:
            var_r0 = 0x603;
            /* fallthrough */
        default:
            return var_r0;
        }
    } else {
        switch (temp_r1) {
        case 0:
        case 2:
        case 3:
        case 6:
        case 8:
        case 9:
        case 12:
        case 13:
            return var_r0;
        default:
            return var_r0;
        case 1:
            return 0x5FE;
        case 4:
            return 0x5FF;
        case 5:
            return 0x606;
        case 7:
            return 0x607;
        case 10:
            return 0x608;
        case 11:
            return 0x609;
        case 14:
            return 0x60A;
        case 15:
            return 0x60B;
        }
    }
}
