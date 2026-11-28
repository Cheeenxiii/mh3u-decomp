#include "types.h"

extern s32 data_00ca8bf8;

s32 func_00106698(void) {
    return (*(s32 *)((u8 *)(&data_00ca8bf8) + 0xB0)) & 7;
}
