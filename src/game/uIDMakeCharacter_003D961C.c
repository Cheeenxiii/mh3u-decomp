#include "types.h"

extern s32 data_00c43360;

void func_003d961c(u8 *arg0) {
    s32 *p;
    s32 base;
    base = data_00c43360;
    (*(s32 *)((u8 *)(arg0) + 0x5D0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x5D4)) = 0;
    p = (s32 *)(base + 0x18);
    p = (s32 *)((u8 *)p + (*(s32 *)((u8 *)(arg0) + 0x618)) * 4);
    (*(s32 *)((u8 *)(arg0) + 0x5DC)) = *(s32 *)((u8 *)(p) + 0x73E8);
}
