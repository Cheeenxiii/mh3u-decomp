#include "types.h"

extern s32 data_00b71068;

s32 init_004f5530(u8 *arg0, s32 arg1, s32 arg2) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71068;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    return (s32) arg0;
}
