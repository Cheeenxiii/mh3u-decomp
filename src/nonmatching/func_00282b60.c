/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00282b60(u8 *arg0) {
    return ((*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x28))() - (*(s32 *)((u8 *)((arg0 + 0xC)) + 4))) + (*(s32 *)((u8 *)(arg0) + 0xC));
}
