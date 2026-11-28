#include "types.h"

s32 sAppProcedure_findPlayerByPadId(s32, u8);
extern s32 data_00c179a8;

void func_00590b4c(void)
{
}

s32 isNameMatch(u8 *arg0) {
    if (sAppProcedure_findPlayerByPadId(data_00c179a8, (*(u8 *)((u8 *)(arg0) + 0x2A))) == (*(s8 *)((u8 *)(arg0) + 0x2B))) {
        return 1;
    }
    return 0;
}
