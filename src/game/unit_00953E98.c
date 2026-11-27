#include "types.h"

s32 **func_00102c80();
extern s32 data_00b68bd4;
extern s32 **data_00ca8918;

void func_00953e98(void) {
    s32 **temp_r0;

    temp_r0 = func_00102c80();
    *temp_r0 = &data_00b68bd4;
    data_00ca8918 = temp_r0;
}
