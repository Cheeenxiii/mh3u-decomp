/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0089ff4c(u8 *self) {
    s32 temp_r2_2;
    s32 temp_r2_4;
    s32 temp_r2_6;
    s32 var_r1;
    u8 *temp_r2;
    u8 *temp_r2_3;
    u8 *temp_r2_5;

    temp_r2 = LDP(void, self, 0x30);
    var_r1 = 1;
    if (temp_r2 != NULL) {
        temp_r2_2 = LD(s32, temp_r2, 4) & 7;
        if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
            var_r1 = 0;
            LDP(void, self, 0x30) = NULL;
        }
    }
    temp_r2_3 = LDP(void, self, 0x11C);
    if (temp_r2_3 != NULL) {
        temp_r2_4 = LD(s32, temp_r2_3, 4) & 7;
        if ((temp_r2_4 != 2) && (temp_r2_4 != 1)) {
            var_r1 = 0;
            LDP(void, self, 0x11C) = NULL;
        }
    }
    temp_r2_5 = LDP(void, self, 0x1D0);
    if (temp_r2_5 != NULL) {
        temp_r2_6 = LD(s32, temp_r2_5, 4) & 7;
        if ((temp_r2_6 != 2) && (temp_r2_6 != 1)) {
            var_r1 = 0;
            LDP(void, self, 0x1D0) = NULL;
        }
    }
    return var_r1;
}
