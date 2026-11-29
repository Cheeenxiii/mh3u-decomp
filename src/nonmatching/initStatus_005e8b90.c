/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a44354(u8 *arg0, s32 arg1);
extern s32 data_00c43360;

void initStatus_005e8b90(s32 arg0, u8 *arg1) {
    s32 temp_r5;

    temp_r5 = data_00c43360 + 0x5C00 + 0x23C;
    func_00a44354(arg1 + 0x2C, 1);
    LD(s32, arg1, 0x54) = 0;
    LD(s32, arg1, 0x58) = 0;
    LD(s16, arg1, 0x4E) = 0;
    LD(s16, arg1, 0x46) = 0;
    LD(s16, arg1, 0x3A) = 0;
    LD(s8, arg1, 0x2C) = 0;
    LD(s8, arg1, 0x2D) = 0;
    LD(s8, arg1, 0x2F) = 0;
    LD(s8, arg1, 0x30) = 0;
    LD(s8, arg1, 0x31) = 1;
    LD(s8, arg1, 0x5E) = 0;
    LD(s8, arg1, 0x5F) = 0;
    if (LD(u16, temp_r5 + (LD(s16, arg1, 0x38) * 8), 4) != 0) {
        LD(s16, arg1, 0x36) = 1;
        return;
    }
    LD(s16, arg1, 0x36) = 0;
}
