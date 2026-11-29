#include "types.h"

s64 func_00500594(s32 arg0);
extern s32 data_00d8fe98;

void func_004feb88(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) func_00500594((s32) &data_00d8fe98);
    if (temp_r0 >= 0) {
        (*(s32 *)((u8 *)(arg0) + 0x2C)) = (s32) (temp_r0 + (*(s32 *)((u8 *)(arg0) + 0x2C)));
    }
}
