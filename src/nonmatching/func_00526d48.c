/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFull();

s32 func_00526d48(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
loop:
    if (var_r4 >= 0xDU) {
        return 0;
    }
    if (*(s32 *)((u8 *)(arg0 + var_r4 * 4) + 0x24) != 0) {
        if (isFull() != 0) {
            return 1;
        }
    }
    var_r4++;
    goto loop;
}
