#include "types.h"

void func_0069cf88(u8 *self) {
    u8 *temp_r1;

    temp_r1 = self + 0x1C00 + 0x27C;
    if ((*(u8 *)((u8 *)(temp_r1) + 0xE)) == 1) {
        (*(s8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0x2C2)) = 3;
    }
    (*(s8 *)((u8 *)(temp_r1) + 8)) = 0;
    (*(s8 *)((u8 *)(temp_r1) + 9)) = 0;
    (*(s8 *)((u8 *)(temp_r1) + 0xB)) = 0;
    (*(s8 *)((u8 *)(temp_r1) + 0xD)) = 0;
    (*(u8 *)((u8 *)(temp_r1) + 0xE)) = 0U;
    (*(f32 *)((u8 *)(temp_r1) + 0x10)) = 1350.0f;
}
