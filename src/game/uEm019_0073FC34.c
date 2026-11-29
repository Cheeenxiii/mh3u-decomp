#include "types.h"

void uEnemy_vf9(u8 *self);
void func_0073fc34(u8 *self) {
    s32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x20C0));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x20C0)) = NULL;
        }
    }
    uEnemy_vf9(self);
}
