#include "types.h"

s32 advanceOffset(u8 *arg0, s32 arg1) {
    u32 temp_r1;
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x10));
    temp_r1 = arg1 + temp_r2;
    if ((u32) (*(u16 *)((u8 *)(arg0) + 0x44)) >= temp_r1) {
        (*(u32 *)((u8 *)(arg0) + 0x10)) = temp_r1;
        return (*(s32 *)((u8 *)(arg0) + 0xC)) + temp_r2;
    }
    return 0;
}
