#include "types.h"

s32 func_0010b828(void);

s32 func_005009a4(u8 *arg0, s32 arg1) {
    s32 *temp_r0;
    u32 temp_r1;

    if (func_0010b828() != 0) {
        temp_r1 = *(u16 *)(arg0 + 0x131A) & 1;
        temp_r1 = temp_r1 + (temp_r1 << 1);
        temp_r0 = *(s32 **)(arg0 + (temp_r1 << 5) + (arg1 << 2) + 0x10B0);
        *temp_r0 |= 0x20000000;
        return 1;
    }
    return 0;
}
