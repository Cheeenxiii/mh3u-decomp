#include "types.h"

extern s32 data_00cb90ec;

u8 func_004e433c(void) {
    return (*(u8 *)((u8 *)((*(void **)((u8 *)(&data_00cb90ec) + 0xC))) + 8));
}
