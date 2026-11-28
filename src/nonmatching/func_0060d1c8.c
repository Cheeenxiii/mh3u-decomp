/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setFlagBit_00998e54(u8 *, s32, s32);
s32 clearFlagBit(u8 *, s32);
extern u8 *data_00c43360;

void func_0060d1c8(void) {
    s32 temp_r2;

    clearFlagBit(data_00c43360, 0x37E);
    clearFlagBit(data_00c43360, 0x37E | (0x37E >> 3));
    temp_r2 = (*(s32 *)((u8 *)(data_00c43360) + 0x6F64)) + (*(s32 *)((u8 *)(data_00c43360) + 0x70AC)) + ((*(u8 *)((u8 *)(data_00c43360) + 0x5E3A)) * -0x4E20);
    if ((temp_r2 != 0) && (((u32) MULTU_HI(0xD1B71759, temp_r2) >> 0xE) != 0)) {
        setFlagBit_00998e54(data_00c43360, 0x37E, 0xD1B71759 * temp_r2);
    }
}
