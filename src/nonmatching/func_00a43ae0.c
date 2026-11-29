/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0046c9c8();
s32 func_00a43ae0(u8 *self, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = (s32) (self - 0x24);
    temp_r0 = (LD(s32, arg1, 0x24) - 0x900) - 1;
    switch (temp_r0) {
    case 2:
        if (func_0046c9c8(temp_r4 + 0x2C, 0x902) == 0) {
        default:
        case 0:
            return 1;
        }
        return 0;
    case 1:
        if (func_0046c9c8(temp_r4 + 0x2C, 0x903) != 0) {

            return 0;
        }

        return 1;
    }
}
