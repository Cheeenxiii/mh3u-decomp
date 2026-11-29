#include "types.h"

s32 func_008559a4(u8 *self, s32 arg1);
s32 func_007e1388(u8 *self, s32 arg1) {
    switch (arg1) {
    case 2:
    case 3:
        /* fallthrough */
    case 4:
    case 5:
        if (func_008559a4(self, arg1) & 1) {
            return 1;
        }
    default:
        return 0;
    }
}
