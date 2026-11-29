#include "types.h"

void func_00559b18(void **self, s32 arg1) {
    u8 *temp_r2;

    temp_r2 = *self;
    if (arg1 != 0) {
        (*(s32 (**)(void **, s32))((u8 *)(temp_r2) + 0x24))(self, arg1);
        return;
    }
    (*(s32 (**)(void **, s32, s32, s32))((u8 *)(temp_r2) + 0x28))(self, 0x80050031, 0, 0x80000000);
}
