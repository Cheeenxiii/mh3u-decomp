/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e9734(s32 **);
s32 **func_00538248();
extern s32 data_00b71b90;

s32 **func_00a2cd40(void) {
    s32 **temp_r0;

    temp_r0 = func_00538248();
    if (temp_r0 == NULL) {
        return temp_r0;
    }
    *temp_r0 = &data_00b71b90;
    return (s32 **)((s32)func_004e9734(temp_r0 + 2) - 8);
}
