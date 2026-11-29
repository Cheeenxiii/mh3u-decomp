#include "types.h"

f32 calcSqDist();
s32 func_0066a490(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xD5C));
    if (calcSqDist(temp_r0 + 0x20, temp_r0 + 0x78) < 4e+04f) {
        return 1;
    }
    return 0;
}
