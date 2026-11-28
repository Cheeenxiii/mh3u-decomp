/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005ad790(s32);
s32 func_005ae408();
s32 isFlag(s32, s32);
extern u8 *data_00c43360;

void func_006038f4(s32 arg1) {
    u8 *temp_r5;
    u8 *temp_r4;
    s32 var_r0;

    temp_r5 = data_00c43360 + (arg1 * 0x148) + 0x18;
    func_005ad790(*(s32 *)(temp_r5 + 0x6F4C));
    temp_r4 = temp_r5 + 0x6C00;
    var_r0 = func_005ae408() | *(s32 *)(temp_r4 + 0x344);
    *(s32 *)(temp_r4 + 0x344) = var_r0;
    if (isFlag((s32)data_00c43360, 0x42) != 0) {
        var_r0 |= 0x20000000;
        *(s32 *)(temp_r4 + 0x344) = var_r0;
    }
    *(s32 *)(temp_r4 + 0x348) = var_r0;
}
