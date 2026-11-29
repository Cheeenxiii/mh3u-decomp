#include "types.h"

f32 calcSqDist();
s32 func_0078d4d8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = arg0 + 0xD60;
    if (calcSqDist(temp_r0 + 0x38, temp_r0 + 0x288) < 4e+04f) {
        return 1;
    }
    return 0;
}
