#include "types.h"
#include "ptr.h"

u32 func_00a3c5b8(u8 *self, s32 arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    var_r0 = LDP(void, self + (arg1 * 4), 0xC);
    if (var_r0 != NULL) {
        temp_r0 = LDP(void, var_r0, 8);
        var_r0 = (u8 *) ((u32) ((((LD(s32, temp_r0 + 0xC, 4) - LD(s32, temp_r0, 0xC)) + 0x80000000) & ~0x80000000) / 6) >> 2);
    }
    return (u32) var_r0;
}
