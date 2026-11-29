#include "types.h"

s32 func_008559a4(u8 *self, s32 arg1);
void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);

s32 func_007748c4(u8 *self, s32 arg1) {
    if ((arg1 != 2) && (arg1 != 3)) {
        goto block_6;
    }
    if (!(func_008559a4(self, arg1) & 1) && ((*(u8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0xDC)) == 0)) {
        return 1;
    }
block_6:
    return 0;
}

void func_00774904(u8 *self) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(self) + 0x1A48))) + 0xDB)) != 1) {
        func_0083bb88((s32) self, 0xD, 6);
        return;
    }
    func_0083bb88((s32) self, 0xD, 5);
}
