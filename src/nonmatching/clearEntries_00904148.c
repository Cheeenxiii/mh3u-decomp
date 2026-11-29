/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00166c10(u8 *self, s32 arg1);
extern P(u8) data_00ca8920;

void clearEntries_00904148(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *) (arg0 + (var_r4 * 0xC));
        temp_r5_2 = temp_r5 + 0x2580;
        temp_r1 = LD(s32, temp_r5, 0x2580);
        if (temp_r1 != -1) {
            func_00166c10(data_00ca8920, temp_r1);
            temp_r1_2 = LD(s32, temp_r5, 0x2580);
            if (temp_r1_2 != -1) {
                func_00166c10(data_00ca8920, temp_r1_2);
            }
            LD(s32, temp_r5, 0x2580) = -1;
            LD(s8, temp_r5_2, 8) = 0;
            LD(s32, temp_r5_2, 4) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
