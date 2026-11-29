#include "types.h"

void func_006e09f0(s32 arg0);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);
void func_0083f5a8(s32 arg0);
void func_006d6e5c(u8 *self, s32 arg1) {
    if ((arg1 != 0) && (arg1 == 2)) {
        func_0082fe88((s32) self, 4);
        func_0083bb88((s32) self, 6, 5);
        func_0083f5a8((s32) self);
    }
    func_006e09f0((s32) self);
    (*(u8 *)((u8 *)((self + 0x1E00)) + 0x7E)) = (u8) (*(u8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0xDB));
}
