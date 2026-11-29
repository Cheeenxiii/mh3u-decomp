/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00590c80(s32 arg0, s32 arg1);
extern s32 data_00c3b978;

void func_008436ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    LD(s8, LDP(void, temp_r4, 0x248), 0x796) = 0;
    LD(f32, LDP(void, temp_r4, 0x248), 0x798) = (f32) ((func_00590c80(data_00c3b978, 1) & 0x7F) + 0x3C);
}
