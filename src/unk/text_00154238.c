#include "types.h"

s32 getItem_00154238(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = *(u8 **)(arg0 + 0x60);
    if (temp_r1 == NULL) {
        return 0;
    }
    return *(s32 *)(*(u8 **)(arg0 + 0x64) + (*(s32 *)(temp_r1 + 8) * 0x2C) - 0x2C);
}
