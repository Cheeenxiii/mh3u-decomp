#include "types.h"

extern s32 data_00d693f8;

void func_00a2ff28(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 8));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 0xC));
}
