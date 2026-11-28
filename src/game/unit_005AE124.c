#include "types.h"

extern u8 data_00b00a34[];

void func_005ae124(s32 arg0, s32 arg1, u8 *arg2) {
    (*(s16 *)((u8 *)(arg2) + 0)) = (s16) data_00b00a34[arg0 * 6];
    (*(s16 *)((u8 *)(arg2) + 2)) = (s16) data_00b00a34[(arg0 * 5) + arg1];
    (*(s16 *)((u8 *)(arg2) + 4)) = (s16) data_00b00a34[arg1 * 6];
    (*(s16 *)((u8 *)(arg2) + 6)) = (s16) data_00b00a34[arg0 + (arg1 * 5)];
}
