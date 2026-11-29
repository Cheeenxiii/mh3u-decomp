#include "types.h"

extern s32 data_00b916c0;

void func_00590f04(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x31)) = 5;
    data_00b916c0 &= ~8;
}
