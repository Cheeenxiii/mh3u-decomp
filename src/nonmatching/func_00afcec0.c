/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u32 func_00afcec0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 8);
    return (u32) (((LD(s32, temp_r0, 0x10) - LD(s32, temp_r0, 0xC)) + 0x80000000) * 2) >> 4;
}
