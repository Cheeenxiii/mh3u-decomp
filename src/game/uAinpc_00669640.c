#include "types.h"

s32 func_00669640(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x62D)) == 4) {
        return 1;
    }
    return 0;
}

s32 func_00669658(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x62D));
    switch (temp_r0) {
    case 5:
    case 6:
        /* fallthrough */
    case 7:
        return 1;
    default:
        return 0;
    }
}
