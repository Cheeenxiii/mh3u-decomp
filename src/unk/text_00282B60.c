#include "types.h"

s32 func_00282b60(u8 *arg0) {
    return ((*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x28))((*(void ***)((u8 *)(arg0) + 4))) - (*(s32 *)((u8 *)((arg0 + 0xC)) + 4))) + (*(s32 *)((u8 *)(arg0) + 0xC));
}
