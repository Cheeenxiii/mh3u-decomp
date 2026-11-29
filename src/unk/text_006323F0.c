#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s32 func_006323f0(s32 arg0) {
    u8 *temp_r0;

    if ((*(u8 *)(data_00c3b978 + 0x191) == 1) || ((temp_r0 = (u8 *)(arg0 + 0x400 + 0x258), (temp_r0 != NULL)) && ((u32)(*(u16 *)(temp_r0 + 0x10) - 1) <= 3U))) {
        return 0;
    }
    return 1;
}
