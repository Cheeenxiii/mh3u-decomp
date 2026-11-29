/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005f2cb0(s32 arg0, s32 arg1);
extern s32 data_00c43360;

void func_005d0b20(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *) (data_00c43360 + 0x5C00 + 0x23C);
    func_005f2cb0(arg0, 0x19);
    LD(s8, temp_r4, 0) = 1;
    LD(s8, temp_r4, 1) = 1;
    LD(s8, temp_r4, 0x1C) = 1;
}
