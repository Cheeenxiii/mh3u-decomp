/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008a24e0(void);
extern s32 data_00b58f60;
extern s32 data_00ca047c;

s32 initState_003cea68(void) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_008a24e0();
    LDP(s32, temp_r0, 0) = &data_00b58f60;
    LD(s32, temp_r0, 0x210) = (s32) data_00ca047c;
    LD(s32, temp_r0, 0x214) = 0;
    LD(s8, temp_r0, 0x218) = 4;
    LD(s32, temp_r0, 4) = (s32) ((LD(s32, temp_r0, 4) & ~0x03000000 & ~0xFF0000) | 0x10000);
    LD(s32, temp_r0, 8) = 1;
    return (s32) temp_r0;
}
