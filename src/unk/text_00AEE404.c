#include "types.h"

extern s32 data_00b6e794;

void func_00aee404(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e794;
}
