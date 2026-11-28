/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004155f8(s32);
s32 func_00a3ea7c(s32);
extern s32 data_00c17a08;
extern s32 data_00ca8950;

u8 func_005f9cf4(void) {
    s32 temp_r0;
    s32 var_r4;
    u8 var_r6;

    var_r6 = 0;
    temp_r0 = func_00a3ea7c(data_00ca8950);
    if (temp_r0 != 0) {
        var_r4 = 0;
        do {
            if ((func_004155f8(data_00c17a08) != var_r4) && ((*(u8 *)((u8 *)((temp_r0 + (var_r4 * 0xB4))) + 0x7480)) != 0)) {
                var_r6 |= 1 << var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < 4);
    }
    return var_r6;
}
