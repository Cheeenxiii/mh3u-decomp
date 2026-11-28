#include "types.h"

u8 *findItemById_00a0b92c(s32, u8 *);

s8 func_00a321d8(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x18)) == 0) {
        return 0;
    }
    temp_r2 = (*(s32 *)((u8 *)(arg0) + 4));
    if (temp_r2 != 0) {
        temp_r0 = findItemById_00a0b92c(temp_r2, arg0);
        if (temp_r0 != NULL) {
            return (*(s8 *)((u8 *)(temp_r0) + 0x14));
        }
    }
    return 1;
}
