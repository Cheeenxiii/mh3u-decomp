/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of freeBuffer (._m2c_cc_4). */

s32 rGUI_zeroMemory(s32, s32);

void freeBuffer(u8 *arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)(arg0) + 0x138));
    if (temp_r4 == 0) {
        return;
    }
    rGUI_zeroMemory(temp_r4, 0x58000);
}
