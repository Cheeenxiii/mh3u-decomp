/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008436d4(s32);
s32 uEm066_resetScale(s32);
s32 func_00850088(s32);

s32 uEm040_vf49(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    if ((*(u8 *)((u8 *)((*(void **)(temp_r4))) + 0xA)) & 8) {
        func_00850088(arg0);
        return arg0;
    }
    func_008436d4(arg0);
    if ((*(u8 *)((u8 *)((*(void **)(temp_r4))) + 0xA)) & 1) {
        uEm066_resetScale(arg0);
    }
    return arg0;
}
