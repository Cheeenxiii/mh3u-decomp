#include "types.h"

extern u8 *data_00c179f8;

s32 func_0025a218(void) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(data_00c179f8) + 0x60));
    if (temp_r0 != NULL) {
        return (*(s32 *)((u8 *)(temp_r0) + 0xE6C));
    }
    return -1;
}

void func_0025a238(void)
{
}
