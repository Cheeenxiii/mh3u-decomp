#include "types.h"

void func_002e6ee0(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x30)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 0x10);
    (*(s32 *)((u8 *)((arg0 + 0x20)) + 8)) = -1;
}
