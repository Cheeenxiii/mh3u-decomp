#include "types.h"

void applyAnimData(s32 arg0, s32 arg1);
void func_00487ccc(u8 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0xDC));
    (*(s32 *)((u8 *)(arg0) + 0xD4)) = arg1;
    if (temp_r2 != 0) {
        applyAnimData(temp_r2, arg1);
    }
}
