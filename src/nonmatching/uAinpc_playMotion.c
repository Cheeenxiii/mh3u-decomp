/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0066c400(u8 *, s32, s32);

void uAinpc_playMotion(u8 *arg0) {
    s32 var_r1;
    u16 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r1) + 0x15)) != 3) {
        goto block_1;
    }
    temp_r1_2 = (*(u16 *)((u8 *)(temp_r1) + 0x16));
    if ((temp_r1_2 != 0x17) && (temp_r1_2 != 0x15) && (temp_r1_2 != 0x16)) {
block_1:
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    func_0066c400(arg0, var_r1, 0);
}
