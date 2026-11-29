/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c9f390;

s32 func_00537fa4(s32 *arg0) {
    s32 temp_r3;
    s32 var_r0;

    LD(s32, &data_00c9f390, 0) = (s32) *arg0;
    if ((s32) (*arg0 & 0x80000000) >= 0) {
        LD(s32, &data_00c9f390, 4) = 0;
        return 1;
    }
    temp_r3 = *arg0;
    if (temp_r3 == -0x377EF416) {
        var_r0 = 2;
    } else if (temp_r3 == -0x375EF410) {
        var_r0 = 3;
    } else {
        var_r0 = 1;
    }
    LD(s32, &data_00c9f390, 4) = var_r0;
    return 0;
}
