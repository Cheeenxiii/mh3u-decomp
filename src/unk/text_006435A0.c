#include "types.h"

s32 func_006435a0(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xED));
    switch (temp_r0) {
    case 5:
    case 10:
    case 19:
    case 2:
        return 1;
    case 16:
    case 18:
    case 4:
        return 2;
    default:
        return 0;
    }
}
