/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a33b50(u8 *self, s32 arg1, s32 arg2);
extern P(u8) data_00c1bff8;
extern s32 data_00c727b8;

s16 uEm066_getEmType(s32 arg0) {
    s32 *var_r0;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    var_r0 = LDP(s32, (u8 *) func_00a33b50(data_00c1bff8, (s32) (LD(u8, temp_r0, 3)), (s32) (LD(u8, temp_r0, 0xA))), 0x60);
    if (var_r0 == NULL) {
        var_r0 = &data_00c727b8;
    }
    return (LD(s16, var_r0, 2));
}
