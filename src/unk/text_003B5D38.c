#include "types.h"
#include "ptr.h"

s32 func_003a294c(void);
extern s32 data_00b577dc;

s32 func_003b5d38(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_003a294c();
    LD(s32, temp_r0, 0xF8) = 0;
    LDP(s32, temp_r0, 0) = &data_00b577dc;
    LD(s32, temp_r0, 0xF0) = arg2;
    LD(s32, temp_r0, 0xF4) = arg1;
    LD(s32, temp_r0, 4) = (s32) ((LD(s32, temp_r0, 4) & ~0x03000000 & ~0xFF0000) | 0x10000);
    LD(s32, temp_r0, 8) = 1; LD(s32, temp_r0, 0x34) = 0;
    return (s32) temp_r0;
}
