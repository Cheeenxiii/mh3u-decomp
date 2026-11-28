#include "types.h"

s32 func_00387f90(void **, s32);

void release_0044fa78(u8 *arg0) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r5;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1FC));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x1F4));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    }
    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        temp_r0_3 = (*(void ***)((u8 *)(temp_r5) + 0x214));
        if (temp_r0_3 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
            func_00387f90((*(void ***)((u8 *)(temp_r5) + 0x214)), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}
