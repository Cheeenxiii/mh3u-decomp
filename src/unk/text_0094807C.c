#include "types.h"

s32 func_0094807c(u8 *arg0, s32 arg1) {
    u32 temp_r1;
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x14));
    temp_r1 = arg1 + temp_r2;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 8)) >= temp_r1) {
        (*(u32 *)((u8 *)(arg0) + 0x14)) = temp_r1;
        return (*(s32 *)((u8 *)(arg0) + 0xC)) + temp_r2;
    }
    return 0;
}
