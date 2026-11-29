/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_009545c0(u8 *arg0);
extern P(u8) data_00c1bd40;
extern P(u8) data_00c3b978;

s32 func_00593248(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x14);
    if (arg1 != 0) {
        temp_r1 = LD(u8, data_00c3b978, 0x28);
        if ((temp_r1 != 1) && (temp_r1 != 2)) {
            return 0;
        }
    }
    if ((LD(u8, temp_r0, 0x18) != 0) || (LD(u16, temp_r0, 0x32) & 0xF) || (var_r0 = func_009545c0(data_00c1bd40), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
