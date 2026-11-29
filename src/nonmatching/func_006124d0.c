/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;
extern s32 data_00c43360;
extern s32 data_00cc0298;

void func_006124d0(s32 arg0) { u16 vv3;
    vv3 = LD(u16, data_00c43360 + 0x7000 + 0x318, 0xD8); LD(s32, &data_00cc0298 + (LD(u8, data_00c3b978, 0xEB) * 0xE00), 0x55CA4) = (s32) vv3;
}
