/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00194e58(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r2 = arg2 & 0x1F;
    temp_r0 = (u8 *) (arg0 + ((arg2 >> 5) * 4));
    LD(s32, temp_r0, 0x108) = (s32) ((LD(s32, temp_r0, 0x108) & ~(1 << temp_r2)) | (arg1 << temp_r2));
}
