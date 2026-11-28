#include "types.h"

void func_00656ab8(u8 *arg0, s8 arg1, s32 arg2) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9E)) = arg1;
    if (arg2 == 1) {
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9F)) = 0;
        (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0xA0)) = 0;
    }
}
