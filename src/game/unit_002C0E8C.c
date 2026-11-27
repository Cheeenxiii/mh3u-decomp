#include "types.h"

void func_002c0e8c(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0x38)) != arg1) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x4C))(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x38)) = (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x48))(arg0, arg1);
        (*(s32 *)((u8 *)((arg0 + 0x38)) + 8)) = 0;
    }
}
