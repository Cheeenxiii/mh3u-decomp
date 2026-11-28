#include "types.h"

s32 func_0010b828(void);

s32 func_004ffd24(u8 *arg0, s16 arg1) {
    u8 *temp_r0;

    if (func_0010b828() == 0) {
        return 0;
    }
    temp_r0 = *(u8 **)(arg0 + (*(u16 *)(arg0 + 0x131E) * 4) + 0x10A0);
    *(s16 *)(temp_r0 + 0x18) = arg1;
    *(s32 *)(temp_r0 + 0) |= 0x08000000;
    return 1;
}
