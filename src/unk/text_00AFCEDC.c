#include "types.h"
#include "ptr.h"

s32 func_00afcedc(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 4);
    return ((LD(s32, temp_r0, 0x10) - LD(s32, temp_r0, 0xC)) + 0x80000000) & ~0x80000000;
}
