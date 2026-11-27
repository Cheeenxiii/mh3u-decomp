#include "types.h"

s32 **func_00102c80();
extern s32 data_00b69b48;
extern s32 **data_00ca8988;

void func_00997458(void) {
    s32 **temp_r0;

    temp_r0 = func_00102c80();
    *temp_r0 = &data_00b69b48;
    data_00ca8988 = temp_r0;
}
