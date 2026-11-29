#include "types.h"

extern s32 data_00b773bc;

void func_00993fd8(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b773bc;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
}
