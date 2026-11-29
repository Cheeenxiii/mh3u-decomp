/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_004155f8(s32 arg0);
s32 sAppProcedure_findPlayerByPadId(s32 arg0, s32 arg1);
extern s32 data_00c179a8;
extern s32 data_00c17a08;

void func_005bb2a8(s32 arg0, s32 arg1, s8 arg2, s8 arg3) {
    u8 *temp_r0;

    if (sAppProcedure_findPlayerByPadId(data_00c179a8, (s32) (u8) func_004155f8(data_00c17a08)) != arg1) {
        temp_r0 = (u8 *) (arg0 + 0x14 + (arg1 * 2));
        LD(s8, temp_r0, 0x19) = arg2;
        LD(s8, temp_r0, 0x18) = arg3;
    }
}
