/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003dda10();

void func_003dc820(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r2;

    temp_r2 = arg0 + ((*(s32 *)((u8 *)(arg0) + 0x618)) * 4);
    temp_r1 = arg1 + (*(s32 *)((u8 *)(temp_r2) + 0x600));
    (*(s32 *)((u8 *)(temp_r2) + 0x600)) = temp_r1;
    if (temp_r1 > 0x32) {
        var_r1 = 0x32;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 0;
block_5:
        (*(s32 *)((u8 *)(temp_r2) + 0x600)) = var_r1;
    }
    func_003dda10();
}
