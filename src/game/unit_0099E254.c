#include "types.h"

extern s32 data_00b774ac;

void func_0099e254(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b774ac;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0xFF;
}
