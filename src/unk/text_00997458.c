#include "types.h"
#include "ptr.h"

s32 **func_00102c80();
extern s32 sToolBase_vftable;
extern P(s32 *) data_00ca8988;

void func_00997458(void) {
    s32 **temp_r0;

    temp_r0 = func_00102c80();
    *temp_r0 = &sToolBase_vftable;
    data_00ca8988 = temp_r0;
}
