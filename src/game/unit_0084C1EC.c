#include "types.h"

u8 func_0084c1ec(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x14));
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return 0U;
    }
    return temp_r0;
}
