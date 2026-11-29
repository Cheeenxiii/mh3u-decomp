/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c43360;

void func_005f2b30(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *) (data_00c43360 + 0x18 + (arg1 * 0x148) + 0x4000);
    temp_r1 = LD(u8, temp_r0, 0x2F40) & ~0x80;
    LD(u8, temp_r0, 0x2F40) = temp_r1;
    LD(u8, arg0 + (arg1 * 0x10) + 0x4C00, 0xF8) = temp_r1;
}
