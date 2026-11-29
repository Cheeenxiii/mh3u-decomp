#include "types.h"

void func_00232194(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x5C)) = 1;
    (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x28))) + 0x1C))((*(void ***)((u8 *)(arg0) + 0x28)));
    (*(s32 *)((u8 *)(arg0) + 0x44)) = 8;
}
