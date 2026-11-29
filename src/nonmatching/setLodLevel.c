/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00ca8920;

void setLodLevel(u8 *arg0, u32 arg1) {
    s32 temp_r2;
    s32 var_r1_2;
    u32 temp_r3;
    u32 var_r1;

    var_r1 = arg1;
    temp_r2 = LD(s32, arg0, 0x118) & ~0xF00;
    if (var_r1 == 3) {
        var_r1_2 = temp_r2 | 0x300;
    } else {
        temp_r3 = LD(u32, data_00ca8920, 0x74);
        if (temp_r3 < var_r1) {
            var_r1 = temp_r3;
        }
        var_r1_2 = (0xF00 & (var_r1 << 8)) | temp_r2;
    }
    LD(s32, arg0, 0x118) = var_r1_2;
}
