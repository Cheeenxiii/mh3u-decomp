#include "types.h"

s32 getItem_00947e8c(u8 *arg0) {
    u32 temp_r1;

    temp_r1 = (*(u32 *)((u8 *)(arg0) + 0x10));
    if ((u32) (*(u16 *)((u8 *)(arg0) + 0x44)) <= temp_r1) { } else {
        return (*(s32 *)((u8 *)(arg0) + 0xC)) + temp_r1;
    }
    return 0;
}
