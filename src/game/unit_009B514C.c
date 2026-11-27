#include "types.h"

u8 func_009b514c(u8 *arg0) {
    u8 temp_r0;
    u8 *temp_r0_2;

    temp_r0_2 = (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x68));
    if ((*(u16 *)((u8 *)(temp_r0_2) + 2)) == 0x13) {
        temp_r0 = (*(u8 *)((u8 *)(temp_r0_2) + 4));
        if (temp_r0 == 1) {
            return temp_r0;
        }
    }
    return 0U;
}
