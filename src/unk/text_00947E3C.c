#include "types.h"

u8 readByte_00947e3c(u8 *arg0) {
    u32 temp_r1;
    u32 temp_r2;

    temp_r1 = *(u32 *)(arg0 + 0x10);
    temp_r2 = *(u16 *)(arg0 + 0x44);
    if (temp_r2 <= temp_r1) {
        return 0U;
    }
    *(u32 *)(arg0 + 0x10) = temp_r1 + 1;
    return *(u8 *)(*(s32 *)(arg0 + 0xC) + temp_r1);
}
