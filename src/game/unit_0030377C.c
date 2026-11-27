#include "types.h"

s32 func_00140a0c(s32, s32, s32);

void func_0030377c(u8 *arg0) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xDC))(arg0);
    func_00140a0c((*(s32 *)((u8 *)(arg0) + 0x1EC)), 2, 0);
}
