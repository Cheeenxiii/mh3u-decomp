#include "types.h"
#include "ptr.h"

s32 func_00614ba4(s32 arg0);
extern P(u8) data_00c406c0;

s32 func_0091d170(u8 *arg0) {
    s32 var_r0;
    u16 temp_r0_2;
    u8 *temp_r0;

    if ((LD(u8, data_00c406c0, 0x4D18) != 6) || (var_r0 = func_00614ba4((s32) data_00c406c0), (var_r0 != 0))) {
        temp_r0 = LDP(void, arg0, 0xD5C);
        if (LD(u8, temp_r0, 0x3E) == 0) { } else {
            goto block_3;
        }
        temp_r0_2 = LD(u16, temp_r0, 0x40);
        if ((temp_r0_2 != 6) && (temp_r0_2 != 7)) {
block_3:
            var_r0 = 1;
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return var_r0;
        }
        return 0;
    }
    return var_r0;
}
