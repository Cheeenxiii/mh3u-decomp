#include "types.h"

void disableObjects(u8 *self);
void updateFlag(u8 *self);

void func_0051e22c(s32 arg0) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        temp_r0 = *(void ***)(temp_r5 + 0x6C);
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x5C))(temp_r0);
        }
        temp_r0_2 = *(void ***)(temp_r5 + 0x8C);
        if (temp_r0_2 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0x5C))(temp_r0_2);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}

void func_0051e27c(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0xCC);
    if (arg1 != 0) {
        updateFlag(temp_r0);
        return;
    }
    disableObjects(temp_r0);
}
