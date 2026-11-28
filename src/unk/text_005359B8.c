#include "types.h"

void func_005359b8(u8 *arg0, s32 arg1) {
    if (arg1 & (*(s32 *)((u8 *)(arg0) + 0x184))) {
        (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x400);
    }
}
