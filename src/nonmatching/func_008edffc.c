/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00166c10(s32);
extern s32 data_00ca8920;

void func_008edffc(s32 arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 0xC);
        temp_r5_2 = temp_r5 + 0x2580;
        if ((*(s32 *)temp_r5_2 != -1) && (*(u8 *)(temp_r5_2 + 8) == arg1)) {
            func_00166c10(data_00ca8920);
            if (*(s32 *)temp_r5_2 != -1) {
                func_00166c10(data_00ca8920);
            }
            *(s32 *)temp_r5_2 = -1;
            *(u8 *)(temp_r5_2 + 8) = 0;
            *(s32 *)(temp_r5_2 + 4) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
