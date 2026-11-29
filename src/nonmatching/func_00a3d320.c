/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u32 func_00a3d320(u8 *self, s32 arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    if (arg1 != 8) {
        return 0U;
    }
    var_r0 = LDP(void, self, 0xC);
    if (var_r0 != NULL) {
        temp_r0 = LDP(void, var_r0, 8);
        var_r0 = (u8 *) ((u32) (((LD(s32, temp_r0, 0x10) - LD(s32, temp_r0, 0xC)) + 0x80000000) * 2) >> 5);
    }
    return (u32) var_r0;
}
