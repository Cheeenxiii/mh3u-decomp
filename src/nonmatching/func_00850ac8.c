/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00827d54(s32, s32, s32, s32);
s32 func_008412cc();

void func_00850ac8(s32 arg0, s32 arg1, s32 arg2) {
    func_008412cc();
    func_00827d54(arg0, arg1, arg2, 1);
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xEE)) = 1;
}
