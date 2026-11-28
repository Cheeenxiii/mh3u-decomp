/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00844cfc(u8 *, s32, s32, s32, u8 *, s32, s32);
u8 *func_0084d3d0();

s32 func_0082a338(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r2 = *(s32 *)(func_0084d3d0() + 0x58);
    if (temp_r2 != 0) {
        temp_r0 = *(void **)(arg0 + 0x1A48);
        if (func_00844cfc(arg0, arg1, temp_r2, 0, temp_r0 + (0xA00 + 0x26), (s32)(temp_r0 + (0x800 + 0x228)), (s32)(*(s16 *)(temp_r0 + 0xA24))) != 0) {
            return 1;
        }
    }
    return 0;
}
