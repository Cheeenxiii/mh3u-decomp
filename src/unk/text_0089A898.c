#include "types.h"

s32 func_0089a898(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *var_r0;

    switch (arg2) {
    case 1:
        var_r0 = arg1 + 0x3000 + 0x17C;
block_6:
        return (s32) (var_r0 + (((*(u8 *)((u8 *)(arg1) + 0x306E)) + ((*(u8 *)((u8 *)(arg1) + 0x306F)) * 8)) * 4));
    case 0:
    case 2:
        var_r0 = arg1 + 0x3000 + 0xBC;
        goto block_6;
    default:
        return 0;
    }
}
