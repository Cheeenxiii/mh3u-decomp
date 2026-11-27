#include "types.h"

void func_002e6efc(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x28)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 0x10);
}
