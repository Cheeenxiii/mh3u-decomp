#include "types.h"

void func_003db2d0(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x5D0)) + ((*(s32 *)((u8 *)((arg0 + 0x5D0)) + 4)) * 4);
    if ((*(s32 *)((u8 *)(arg0) + 0x5D8)) != temp_r1) {
        (*(s32 *)((u8 *)(arg0) + 0x5A4)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x5D8)) = temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x5A0)) = temp_r1;
}
