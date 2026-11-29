#include "types.h"

void func_00528884(u8 *arg0);
void releaseObjects_005271e4(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r6;

    var_r4 = 0;
    do {
loop_1:
        if ((arg1 == 0) && (var_r4 == 1)) {
            var_r4 = 2;
            goto loop_1;
        }
        temp_r0 = (*(u8 **)((u8 *)((arg0 + (var_r4 * 4))) + 0x24));
        if (temp_r0 != NULL) {
            func_00528884(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 0xDU);
    var_r4_2 = 0;
    do {
loop_8:
        if ((arg1 == 0) && (var_r4_2 == 1)) {
            var_r4_2 = 2;
            goto loop_8;
        }
        temp_r6 = arg0 + (var_r4_2 * 4);
        temp_r0_2 = (*(void ***)((u8 *)(temp_r6) + 0x24));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0x18))(temp_r0_2);
            temp_r0_3 = (*(void ***)((u8 *)(temp_r6) + 0x24));
            if (temp_r0_3 != NULL) {
                (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 4))(temp_r0_3);
                (*(void ***)((u8 *)(temp_r6) + 0x24)) = NULL;
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xDU);
    if ((arg1 == 0) && ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x58)) = 1;
    } else {
        (*(s32 *)((u8 *)(arg0) + 0x58)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x36C)) = 0;
}
