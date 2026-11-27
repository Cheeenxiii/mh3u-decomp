#include "types.h"

s32 func_0088ca54(s32, u8 *, s32);
s32 func_008901d4(s32, u8 *, s32, s32);
s32 func_009bd680(u8 *, s32);
s32 func_009bd838();
extern s32 data_00beb6d0;

void func_0097a5a4(u8 *arg0) {
    func_009bd838();
    func_009bd680(arg0, 2);
    func_0088ca54(data_00beb6d0, arg0, 2);
    func_008901d4(data_00beb6d0, arg0, 1, 2);
    (*(s32 *)((u8 *)(arg0) + 8)) = 0x81B;
}
