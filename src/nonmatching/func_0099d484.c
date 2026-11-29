/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void setFlagBit_0099b888(u8 *self, s32 arg1);
extern P(u8) data_00c43360;

void func_0099d484(s32 arg0) {
    s32 temp_r1;
    u32 temp_r4;
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x7800);
    temp_r1 = LD(s32, temp_r0, 0x11C);
    if (temp_r1 != -1) {
        LD(s32, temp_r0, 0x11C) = (s32) (temp_r1 + 1);
    }
    temp_r4 = LD(u32, data_00c43360, 0x791C);
    if (temp_r4 == 0) {
        return;
    }
    setFlagBit_0099b888(data_00c43360, 0x1E0);
    if (temp_r4 < 0x64U) {
        return;
    }
    setFlagBit_0099b888(data_00c43360, 0x1E1);
}
