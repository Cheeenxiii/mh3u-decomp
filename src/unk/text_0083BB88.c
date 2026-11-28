#include "types.h"

s32 func_00827d54(s32, s32, s32, s32);
s32 func_008412cc(s32);





void func_0083bb88(s32 arg0, s32 arg1, s32 arg2) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDF)) != 0xB) {
        func_008412cc(arg0);
        func_00827d54(arg0, arg1, arg2, 1);
    }
}
