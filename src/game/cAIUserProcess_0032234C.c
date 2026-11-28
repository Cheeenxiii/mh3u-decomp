#include "types.h"

s32 func_00320944(s32);
s32 func_00320a60(s32, s32);
s32 func_00320fd4(s32);

void func_0032234c(s32 arg0) {
    func_00320a60(arg0, 1);
    func_00320944(arg0);
    func_00320fd4(arg0);
    (*(s8 *)((u8 *)((arg0 + 0x7800)) + 0x6C)) = 0;
}
