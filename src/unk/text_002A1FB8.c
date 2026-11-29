#include "types.h"

s32 func_002a1390(s32 arg0, s32 arg1);
s32 func_002a1fb8(u8 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r2;
    s8 temp_r2;

    temp_r2 = (s8) arg1;
    (*(s8 *)((u8 *)(arg0) + 0x265)) = temp_r2;
    switch (temp_r2) {
    case 0:
        var_r2 = 0x100000;
block_7:
        (*(s32 *)((u8 *)(arg0) + 0x28)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x28)) & ~var_r2);
        break;
    case 1:
        var_r2 = 0x200000;
        goto block_7;
    case 2:
        var_r2 = 0x400000;
        goto block_7;
    }
    var_r0 = func_002a1390((s32) arg0, arg1 + 8);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
