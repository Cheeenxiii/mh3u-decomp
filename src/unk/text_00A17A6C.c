#include "types.h"

u32 func_00a17a6c(s32 arg0, s32 arg1) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + (arg1 * 0x70))) + 0x90)) & 2) >> 1;
}
