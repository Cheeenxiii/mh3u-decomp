/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e9818(s32);
s32 **func_00538310();
extern s32 data_00b71c18;

s32 **createInstance_00a2cdb4(void) {
    s32 **temp_r0;

    temp_r0 = func_00538310();
    if (temp_r0 == NULL) {
        return temp_r0;
    }
    *temp_r0++ = &data_00b71c18;
    return (s32 **)(func_004e9818((s32)temp_r0) - 4);
}
