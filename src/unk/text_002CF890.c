#include "types.h"

extern s32 data_00b52fb8;

void func_002cf890(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b52fb8;
    (*(s32 *)((u8 *)(arg0) + 4)) = -1;
}
