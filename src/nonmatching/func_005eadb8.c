/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005eadb8(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x8C00);
    LD(s8, temp_r0, 0x34C) = 0;
    LD(s32, temp_r0 + 0x34C, 4) = 0;
}
