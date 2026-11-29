/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sAppProcedure_findPlayerByPadId(s32, u8);
s32 func_004155f8(s32);
extern s32 data_00c179a8;
extern s32 data_00c17a08;

void func_005bb940(s32 arg0, s32 arg1, s32 arg2) {
    s8 *p = (s8 *)(arg0 + 0x34);
    if ((sAppProcedure_findPlayerByPadId(data_00c179a8, func_004155f8(data_00c17a08)) == arg1) && (arg2 == 0x1D)) {
        p[0x12] = 0;
    }
}
