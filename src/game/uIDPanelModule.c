#include "types.h"

void func_00398ef8(u8 *arg0);
void func_0039a808(u8 *self) {
    s32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x2F8));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x2F8)) = NULL;
        }
    }
    if ((*(s32 *)((u8 *)(self) + 0x158)) & 1) {
        func_00398ef8(self);
    }
}
