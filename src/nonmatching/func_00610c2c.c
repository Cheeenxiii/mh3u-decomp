/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005ae0dc(s32 arg0, s32);
extern s32 data_00c43360;

void func_00610c2c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    u8 *temp_r5;

    temp_r5 = (u8 *) (data_00c43360 + 0x18 + (arg1 * 0x148));
    temp_r4 = LD(u8, temp_r5, 0x6F40) & 0x3F;
    LD(s8, temp_r5 + (temp_r4 * 4), 0x702A) = (s8) func_005ae0dc((s32) (LD(u16, temp_r5 + (temp_r4 * 2), 0x6F52)), arg1);
}
