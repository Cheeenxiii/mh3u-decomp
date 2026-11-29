/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00ca9ff8;

s64 nnOs_getTickFrequency(void) {
    s32 var_r0;

    var_r0 = LD(s32, &data_00ca9ff8, 0);
    if ((var_r0 | LD(s32, &data_00ca9ff8, 4)) == 0) {
        var_r0 = 0x0FFB0FF0;
        LD(s32, &data_00ca9ff8, 0) = 0x0FFB0FF0;
        LD(s32, &data_00ca9ff8, 4) = 0;
    }
    return (s64) var_r0;
}
