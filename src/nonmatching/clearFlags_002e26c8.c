/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void clearFlags_002e26c8(s32 arg0) {
    s32 var_r1;
    u8 *temp_r3;

    var_r1 = 0;
    do {
        temp_r3 = (u8 *)arg0 + var_r1;
        var_r1 += 2;
        (*(s8 *)((u8 *)(temp_r3) + 0xF64)) = 0;
        (*(s8 *)((u8 *)(temp_r3) + 0xF6C)) = 0;
        (*(s8 *)((u8 *)(temp_r3) + 0xF65)) = 0;
        (*(s8 *)((u8 *)(temp_r3) + 0xF6D)) = 0;
    } while (var_r1 < 8);
}
