#include "types.h"

void func_00226ab4(s32 arg0, s32 arg1);

void func_00a31fc0(u8 *self, void **arg1) {
    (*(s32 (**)(void **, u8 *))((u8 *)(*arg1) + 0x34))(arg1, self + 8);
}

void func_00a31fd8(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xC));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x10));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

s32 func_00a32000(u8 *self) {
    return 7;
}

void func_00a32008(u8 *self, s32 arg1) {
    func_00226ab4(arg1, (s32) (self + 8));
}
