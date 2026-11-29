#include "types.h"
#include "ptr.h"

s32 uBaseModel_vf20();
s32 func_008610f8(u8 *, s32, s32, s32);

void uEffect061_vf20(u8 *arg0) {
    s32 temp_r0;

    uBaseModel_vf20();
    func_008610f8(arg0, LD(s32, arg0, 0x214), LD(s32, arg0, 0x208), 0);
    temp_r0 = LD(s32, arg0, 4);
    if (((temp_r0 & 7) != 2) || (0x12 & ~((u32) (temp_r0 << 0x10) >> 0x1A))) {
        LD(s32, arg0, 0xC34) = 2;
    }
    if (LD(s32, arg0, 0xF0) != 0) {
        LD(s32, arg0, 0x218) = (s32) (LD(s32, arg0, 0x218) | 1);
    }
}
