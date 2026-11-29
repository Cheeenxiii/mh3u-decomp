#include "types.h"

void func_00827d54(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008412cc(u8 *arg0);
void func_00850ac8(u8 *arg0, s32 arg1, s32 arg2) {
    func_008412cc(arg0);
    func_00827d54((s32) arg0, arg1, arg2, 1);
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xEE)) = 1;
}
