/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 getFloatByIndex(u32 arg1) {
    extern u16 data_00603d9c[];
    extern f32 data_00603dc0[];
    f32 zero;
    zero = 0.0f;
    if (arg1 >= 0x1FU) {
        return zero;
    }
    return data_00603dc0[data_00603d9c[arg1]];
}
