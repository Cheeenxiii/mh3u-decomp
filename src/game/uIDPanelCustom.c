#include "types.h"

s32 func_00389d4c(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x830));
    switch (temp_r1) {
    case 2:
        return (*(s32 *)((u8 *)(arg0) + 0x834)) + 0x100;
    case 7:
        return (*(s32 *)((u8 *)(arg0) + 0x834));
    default:
        return -1;
    }
}
