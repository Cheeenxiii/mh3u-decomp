/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0064455c(s32);
s32 func_00988cf8(s32, s32);
extern s32 data_00c406f0;
extern s32 data_00c42554;
extern s32 data_00c43360;

void func_00603968(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r2;
    u8 *temp_r0;

    temp_r2 = (u8 *)arg0 + 0x4000;
    temp_r2 = temp_r2 + 0xD70;
    temp_r4 = (u8 *)data_00c43360 + 0x5A00;
    temp_r4 = temp_r4 + 0x3D;
    temp_r0 = (u8 *)arg0 + 0x4D00;
    temp_r0 = temp_r0 + 0x71;
    *temp_r4 = 8;
    *temp_r2 = 2;
    *temp_r0 = 2;
    func_00988cf8(data_00c406f0, 0);
    func_0064455c(data_00c42554);
    *temp_r4 = 0xFF;
}
