#include "types.h"

extern s32 data_00c43360;
s32 func_0057ab4c(s32 arg0);

u8 func_005f859c(void) {
    return (*(u8 *)((u8 *)((data_00c43360 + 0x5A00)) + 0x3E));
}

s32 func_005f85b8(s32 arg0, s32 arg1) {
    return (*(s32 *)((u8 *)((u8 *) func_0057ab4c(arg1)) + 0x10));
}
