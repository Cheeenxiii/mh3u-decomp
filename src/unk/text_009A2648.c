#include "types.h"

void func_009a2648(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x148)) = arg1;
}

void func_009a2650(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x138)) = (s32) ((0x0F000000 & (arg1 << 0x18)) | ((*(s32 *)((u8 *)(arg0) + 0x138)) & ~0x0F000000));
}
