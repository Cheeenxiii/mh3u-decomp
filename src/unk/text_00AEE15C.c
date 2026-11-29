#include "types.h"

extern s32 data_00b6e744;

void func_00aee15c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e744;
}
