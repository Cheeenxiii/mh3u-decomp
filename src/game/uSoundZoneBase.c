#include "types.h"

void func_003a6e5c(u8 *self) {
    s32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x40));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x40)) = NULL;
        }
    }
}
