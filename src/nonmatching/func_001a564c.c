/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002647ec(u8 *, s32, s32);
extern u8 *data_00c42554;

void func_001a564c(u8 *arg0, s32 arg1) {
    u8 *temp_r1;
    u8 *temp_r2;
    s32 temp_r3;

    temp_r2 = (u8 *)(*(u8 *)(data_00c42554 + 0xEE));
    temp_r3 = 0;
    temp_r1 = *(u8 **)(arg0 + 0xA0);
    *(s32 *)(temp_r1 + 8) = arg1;
    temp_r1 = *(u8 **)(arg0 + 0xA0);
    *(s32 *)(temp_r1 + 0xC) = 6;
    temp_r1 = *(u8 **)(arg0 + 0xA0);
    *(s32 *)(temp_r1 + 0x60) = (s32)temp_r2;
    temp_r1 = *(u8 **)(arg0 + 0x120);
    *(s32 *)(temp_r1 + 0) = 0xC;
    temp_r1 = *(u8 **)(arg0 + 0x120);
    *(s32 *)(temp_r1 + 0x68) = temp_r3;
    func_002647ec(arg0, temp_r3, temp_r3);
}
