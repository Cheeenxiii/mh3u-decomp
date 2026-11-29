/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 calcCeilDiv_0057b83c(s32 arg0, s32 arg1);
s32 func_00999738(s32 arg0, s32 arg1);
extern s32 data_00c43360;

void initData_0060446c(s32 arg0, u8 *arg1) {
    LD(s8, arg1, 0) = 0;
    LD(s8, arg1, 1) = 0;
    LD(s8, arg1, 2) = 0;
    LD(s8, arg1, 3) = (s8) calcCeilDiv_0057b83c((s32) (s16) (s16) func_00999738(data_00c43360, data_00c43360 + 0x18), 0x64);
    LD(s32, arg1, 4) = 0;
    LD(s16, arg1, 0x10) = 0;
    LD(s16, arg1, 0x12) = 0;
    LD(s16, arg1, 0x14) = -1;
    LD(s16, arg1, 0x16) = -1;
    LD(s16, arg1, 0xC) = 0;
    LD(s16, arg1, 0xE) = 0;
    LD(s8, arg1, 0x1E) = 0;
    LD(s8, arg1, 0x1F) = 0;
}
