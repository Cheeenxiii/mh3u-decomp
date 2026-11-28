#include "types.h"

void func_001353e0(void)
{
}

void readBlock(u8 *arg0, void **arg1) {
    s32 temp_r1;
    u32 temp_r2;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x2C));
    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x28));
    if (((temp_r1 + 0x40) > temp_r2) || ((*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0x38))(arg1, temp_r1 + (*(s32 *)((u8 *)(arg0) + 0x24)), 0x40) <= 0)) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x2C)) + 0x40);
}
