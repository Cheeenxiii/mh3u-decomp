#include "types.h"

void func_009bd680(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xC70)) = 2;
    *(*(s8 **)((u8 *)(arg0) + 0xD5C)) = 1;
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 3)) = arg1;
}
