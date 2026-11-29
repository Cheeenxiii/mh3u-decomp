/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 convertItemId_001341fc(u32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1;
    switch (arg0) {
    default:
        return var_r0;
    case 0:
        if (var_r0 != 0x64) {
            if (var_r0 == 0x65) {
                var_r0 = 0x39;

                return var_r0;
            }
            return var_r0;
        }

        return var_r0;
    case 3:
        if (var_r0 == 0x64) {
            var_r0 = 0x17;
        }
        return var_r0;
    case 7:
        if (var_r0 == 0x64) {
            var_r0 = 8;
        }
        return var_r0;
    case 8:
        if (var_r0 != 0x64) {
            if (var_r0 == 0x65) {
                var_r0 = 0x29;

                return var_r0;
            }
            return var_r0;
        }

        return var_r0;
    case 9:
        switch (var_r0) {
        case 0x64:
            var_r0 = 0x2B;

            return var_r0;
        case 0x65:
            var_r0 = 0x2C;

            return var_r0;
        case 0x66:
            var_r0 = 0x2D;

            return var_r0;
        case 0x67:
            var_r0 = 0x2E;
            /* fallthrough */
        default:
            return var_r0;
        }
        break;
    }
}
