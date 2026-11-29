#include "types.h"
#include "ptr.h"

extern P(u8) data_00c406a0;

s32 func_0038da80(void) {
    s32 var_r0;
    u8 temp_r1;

    var_r0 = 0;
    temp_r1 = LD(u8, data_00c406a0, 0x30C);
    switch (temp_r1) {
    case 3:
    case 28:
    case 1:
        return 1;
    case 13:
        var_r0 = 3;
    default:
        return var_r0;
    case 4:
    case 29:
    case 2:
        var_r0 = 2;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_r0;
    }
}
