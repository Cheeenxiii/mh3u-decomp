#include "types.h"

void func_009375a0(u8 *self, u8 *arg1) {
    if (((*(s32 *)((u8 *)(arg1) + 0x1D4)) & 0x10000) && ((*(u8 *)((u8 *)(self) + 0x71)) == 0)) {
        (*(s32 (**)(u8 *, u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x4C))(self, arg1);
    }
}
