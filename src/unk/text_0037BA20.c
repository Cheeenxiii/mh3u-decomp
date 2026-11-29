#include "types.h"

void func_00363e10(u8 *self);
void func_0037ba20(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x46C));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            (*(u8 **)((u8 *)(arg0) + 0x46C)) = NULL;
            return;
        }
        func_00363e10(temp_r0);
    }
}
