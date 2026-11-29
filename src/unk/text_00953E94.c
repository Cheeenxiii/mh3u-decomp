#include "types.h"
#include "ptr.h"

s32 **func_00102c80();
extern s32 sCapture_vftable;
extern P(s32 *) data_00ca8918;

void func_00953e94(void)
{
}

void func_00953e98(void) {
    s32 **temp_r0;

    temp_r0 = func_00102c80();
    *temp_r0 = &sCapture_vftable;
    data_00ca8918 = temp_r0;
}
