#include "types.h"
#include "ptr.h"

s32 func_009987ac();
u8 * func_00999c04(u8 *self, u8 *arg1);

s32 func_00999bd4(void) {
    if (func_009987ac() != 0) {
        return 0x20;
    }
    return 0x18;
}

s16 func_00999bec(u8 *arg0, u8 *arg1, s32 arg2) {
    return (LD(s16, func_00999c04(arg0, arg1) + (arg2 * 4), 2));
}
