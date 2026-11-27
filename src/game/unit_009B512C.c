#include "types.h"

u8 func_009b512c(void *arg0) {
    u8 temp_r0;
    void *temp_r0_2;

    temp_r0_2 = (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x68));
    if ((*(u16 *)((u8 *)(temp_r0_2) + 2)) == 0x14) {
        temp_r0 = (*(u8 *)((u8 *)(temp_r0_2) + 4));
        if (temp_r0 == 1) {
            return temp_r0;
        }
    }
    return 0U;
}
