#include "types.h"

s32 func_002d94cc();

void func_002e6ee0(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x30)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 0x10);
    (*(s32 *)((u8 *)((arg0 + 0x20)) + 8)) = -1;
}

void func_002e6efc(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x28)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 0x10);
}

s32 func_002e6f10(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x570)) == 0) {
        return 1;
    }
    return func_002d94cc();
}
