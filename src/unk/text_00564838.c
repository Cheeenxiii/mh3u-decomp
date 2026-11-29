#include "types.h"

void func_00564838(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((0x03FFFFFF & (arg1 << 0x10)) | ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x03000000 & ~0xFF0000));
}
