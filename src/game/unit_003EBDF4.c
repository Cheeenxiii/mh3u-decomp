#include "types.h"

s32 func_00140a0c(s32, s32, s32);

void func_003ebdf4(u8 *arg0) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    func_00140a0c((*(s32 *)((u8 *)(arg0) + 0x1EC)), 4, 0);
}
