#include "types.h"

s32 func_009b50dc(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x68))) + 2)) == 0x12) && ((*(u8 *)((u8 *)(temp_r0) + 2)) != 0x42)) {
        return 1;
    }
    return 0;
}

s32 func_009b5108(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x68))) + 2)) == 0xF) && ((*(u8 *)((u8 *)(temp_r0) + 2)) == 0x40)) {
        return 1;
    }
    return 0;
}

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
