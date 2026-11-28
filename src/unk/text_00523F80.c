#include "types.h"

s32 func_00531860();
extern u8 *data_00c40728;

void func_00523f80(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = data_00c40728 + 0x14;
    if (temp_r1 != NULL) {
        (*(s32 *)((u8 *)(temp_r1) + 0x2C4)) = 0;
        (*(s8 *)((u8 *)(temp_r1) + 0x2C8)) = 0;
        if ((*(s32 *)((u8 *)(arg0) + 0x38)) != 0) {
            func_00531860();
        }
    }
}
