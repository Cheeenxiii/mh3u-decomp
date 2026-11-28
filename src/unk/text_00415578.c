#include "types.h"

s32 func_0041561c(s32, s32 *, s32, s32);

s32 func_00415578(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x80);
    return 0;
}

s32 func_0041558c(s32 arg0) {
    s32 sp0;

    if (func_0041561c(arg0, &sp0, 5, 0) != 0) {
        return sp0;
    }
    return -1;
}
