#include "types.h"

s32 func_00a17a3c(s32 arg0, s32 arg1) {
    return (*(s32 *)((u8 *)((arg0 + (arg1 * 4))) + 0x4C));
}

s32 func_00a17a48(s32 arg0, s32 arg1) {
    return (*(s32 *)((u8 *)((arg0 + (arg1 * 0x70))) + 0x90)) & 1;
}
