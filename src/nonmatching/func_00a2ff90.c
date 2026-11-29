/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a2ffd0(u8 *self, s32 arg1);
extern s32 data_00ca8598;

void func_00a2ff90(u8 *arg0, u8 *arg1) {
    s32 *var_r0;
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_00a2ffd0(arg1, 0x6C8010FB);
    if (temp_r0 != 0) {
        var_r1 = LD(s32, temp_r0, 0xC);
        var_r0 = LDP(s32, temp_r0, 0x1C);
    } else {
        var_r0 = &data_00ca8598;
        var_r1 = data_00ca8598;
    }
    LD(s32, arg0, 0) = var_r1;
    if (temp_r0 == 0) {
        var_r0 = LDP(s32, var_r0, 4);
    }
    LDP(s32, arg0, 4) = var_r0;
}
