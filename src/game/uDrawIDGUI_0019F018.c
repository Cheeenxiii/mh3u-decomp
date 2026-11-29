#include "types.h"
#include "ptr.h"

void func_0019f018(u8 *self, s32 arg1) {
    s32 var_r0;
    u8 *temp_r2;

    temp_r2 = LDP(void, self, 0x40);
    if (temp_r2 != NULL) {
        var_r0 = 0;
        if (arg1 & 1) {
            var_r0 = 1;
        }
        if (arg1 & 2) {
            var_r0 |= 2;
        }
        LD(s32, temp_r2, 4) = (s32) ((0x03FFFFFF & (var_r0 << 0x10)) | (LD(s32, temp_r2, 4) & ~0x03000000 & ~0xFF0000));
    }
}
