#include "types.h"

extern s32 data_00b6ce1c;

void func_0025a658(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 8)) = 0xFF;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6ce1c;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0xFF;
}
