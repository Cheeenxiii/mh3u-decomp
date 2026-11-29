/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001d1e10(s32 arg0, u8 *arg1);
u8 * func_001d2760(s32 arg0, s32 arg1);
s32 func_00a39894(u8 *arg0);
s32 init_001d26cc(s32 arg0);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern s32 data_00ca898c;

void func_001610bc(s32 arg0, u8 *arg1) {
    s32 var_r4;
    u8 *temp_r0;

    if (func_00a39894(arg1) != 0) {
        temp_r0 = func_001d2760(0xE8, 0x10);
        if (temp_r0 == NULL) {
            var_r4 = 0;
        } else {
            var_r4 = init_001d26cc((s32) temp_r0);
        }
        func_001d1e10(var_r4, arg1);
        sUnit_addBottom(data_00ca898c, 0xD, var_r4, 0x08000000, 0);
    }
}
