#include "types.h"

extern s32 data_00ca8bd0;

s32 func_00ab8860(void) {
    s32 temp_r0;

    temp_r0 = data_00ca8bd0;
    data_00ca8bd0 = 0;
    return temp_r0;
}
