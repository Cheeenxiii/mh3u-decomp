#include "types.h"

extern __weak void func_008fd868(void *self, s32 a, s32 b, s32 c, s32 d, s32 e);

void func_008ecc88(u8 *arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xB9D)) = 1;
}

void func_008ecc98(void *self, s32 a, s32 b, s32 c) {
    func_008fd868(self, a, b, c, 0x2, 1);
}
