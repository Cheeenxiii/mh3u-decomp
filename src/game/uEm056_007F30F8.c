#include "types.h"
#include "ptr.h"

void func_0097e030(void);

void uEm056_vf46(s32 arg0) {
    u32 var_r4;
    s32 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = (s32 *)(arg0 + (var_r4 * 4));
        if (LD(s32, temp_r6, 0x1EC0) != 0) {
            func_0097e030();
            LD(s32, temp_r6, 0x1EC0) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x18U);
    var_r4 = 0;
    do {
        temp_r6 = (s32 *)(arg0 + (var_r4 * 4));
        if (LD(s32, temp_r6, 0x1F20) != 0) {
            func_0097e030();
            LD(s32, temp_r6, 0x1F20) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
}
