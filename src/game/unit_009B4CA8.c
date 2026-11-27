#include "types.h"

s32 func_00584cd8(s32);

s32 func_009b4ca8(u8 *arg0) {
    return func_00584cd8((*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x18) - (*(s32 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0x3C));
}
