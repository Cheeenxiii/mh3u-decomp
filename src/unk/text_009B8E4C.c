#include "types.h"
#include "ptr.h"

u8 func_009b8e4c(u8 *arg0) {
    u8 var_r0;
    u8 *temp_r0;

    temp_r0 = LDP(void, LDP(void, arg0, 0xD5C), 0x68);
    if (LD(u16, temp_r0, 2) == 4) {
        var_r0 = LD(u8, temp_r0, 4);
        if (var_r0 != 1) {
            if (var_r0 == 2) {
                return 1U;
            }
            goto block_4;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
block_4:
    var_r0 = 0;
    return var_r0;
}

s32 func_009b8e80(u8 *arg0) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 0x2) == 53) {
        return 1;
    }
    return 0;
}

s32 func_009b8e98(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u16, LDP(void, temp_r0, 0x68), 2) == 0xF) && (LD(u8, temp_r0, 2) == 0x29)) {
        return 1;
    }
    return 0;
}
