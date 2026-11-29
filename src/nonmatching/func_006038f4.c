/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005ad790(s32 arg0);
s32 func_005ae408(s32 arg0, s32);
s32 isFlag(u8 *self, s32 arg1);
extern P(u8) data_00c43360;

void func_006038f4(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = data_00c43360 + 0x18 + (arg1 * 0x148);
    temp_r4 = temp_r5 + 0x6C00;
    LD(s32, temp_r4, 0x344) = (s32) (func_005ae408(func_005ad790(LD(s32, temp_r5, 0x6F4C)), arg0) | LD(s32, temp_r4, 0x344));
    var_r0 = LD(s32, temp_r4, 0x344);
    if (isFlag(data_00c43360, 0x42) != 0) {
        var_r0 |= 0x20000000;
        LD(s32, temp_r4, 0x344) = var_r0;
    }
    LD(s32, temp_r5 + 0x6C00, 0x348) = var_r0;
}
