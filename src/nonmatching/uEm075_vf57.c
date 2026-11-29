/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0083e044(u8 *self, s32 arg1);
void uEm075_vf57(u8 *self) {
    s32 temp_r1;
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = self + (var_r4 * 4) + 0x1C00;
        temp_r1 = LD(s32, temp_r5, 0x29C);
        if (temp_r1 != -1) {
            func_0083e044(self, temp_r1);
            LD(s32, temp_r5, 0x29C) = -1;
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
