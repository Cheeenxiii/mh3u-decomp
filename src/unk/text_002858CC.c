#include "types.h"

s32 func_001055c8(u8 *);

void func_002858cc(u8 *arg0) {
    s32 var_r4;

    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
    var_r4 = 0;
    (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    do {
        func_001055c8(arg0 + (var_r4 * 0x148) + 0x38);
        var_r4 += 1;
    } while (var_r4 < 0x64);
}
