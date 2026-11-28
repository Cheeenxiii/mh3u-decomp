/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00166c10(s32);
extern s32 data_00ca8920;

void uEm041_releaseTargets(s32 arg0) {
    u8 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)(arg0 + (var_r4 * 4) + 0x1C00 + 0x29C);
        if ((*(s32 *)temp_r5) != -1) {
            func_00166c10(data_00ca8920);
        }
        var_r4 += 1;
        (*(s32 *)temp_r5) = -1;
    } while ((u32) var_r4 < 6U);
    (*(s8 *)((arg0 + 0x1000) + 0xF10)) = 0;
}
