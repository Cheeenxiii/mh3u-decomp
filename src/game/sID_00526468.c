#include "types.h"

void sID_releaseAll(u8 *arg0, s32 arg1) {
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r6;

    var_r4 = 0;
    do {
loop_1:
        if ((arg1 == 0) && (var_r4 == 1)) {
            var_r4 = 2;
            goto loop_1;
        }
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = (*(void ***)((u8 *)(temp_r6) + 0x5C));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
            (*(void ***)((u8 *)(temp_r6) + 0x5C)) = NULL;
            (*(s32 *)((u8 *)(arg0) + 0x2F0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x2F0)) - 1);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA5U);
}
