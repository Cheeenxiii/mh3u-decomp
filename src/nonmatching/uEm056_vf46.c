/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void uEm056_vf46(s32 arg0) {
    u32 var_r4;
    s32 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = (s32 *)(arg0 + (var_r4 * 4));
        if (*(s32 *)((u8 *)temp_r6 + 0x1EC0) != 0) {
            func_0097e030(arg0);
            *(s32 *)((u8 *)temp_r6 + 0x1EC0) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x18U);
    var_r4 = 0;
    do {
        temp_r6 = (s32 *)(arg0 + (var_r4 * 4));
        if (*(s32 *)((u8 *)temp_r6 + 0x1F20) != 0) {
            func_0097e030(arg0);
            *(s32 *)((u8 *)temp_r6 + 0x1F20) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
}
