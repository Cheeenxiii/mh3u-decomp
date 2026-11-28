#include "types.h"

extern u8 *data_00c1bcb0;

u32 func_0051d214(void) {
    return (u32) ((*(s32 *)((u8 *)(data_00c1bcb0) + 0xD4)) & 0x10000) >> 0x10;
}
