/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c179c0;
extern u8 *data_00c17a08;

s32 func_0019304c(u8 *arg0) {
    u8 temp_r2;

    temp_r2 = *(u8 *)(arg0 + 0x1C);
    if (temp_r2 == 0) {
        u32 v = *(s32 *)(data_00c179c0 + 0x18);
        *(s32 *)(data_00c179c0 + 0x18) = v | 0x20;
        *(u8 *)(arg0 + 0x1C) = *(u8 *)(arg0 + 0x1C) + 1;
    } else if (temp_r2 == 1) {
        if (*(u8 *)(data_00c17a08 + 0x120) != 0) {
            return 0;
        }
        if (*(s32 *)(data_00c179c0 + 0x18) & 1) {
            return 0;
        }
        *(u8 *)(arg0 + 0x1C) = 0;
        return 1;
    }
    return 0;
}
