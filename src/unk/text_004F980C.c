#include "types.h"

s32 func_004f980c(u8 *arg0, void **arg1) {
    (*(s8 *)((u8 *)(*arg1) + 8)) = 4;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x10)) + 1);
    (*(s32 *)((u8 *)(arg0) + 0x18)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x18)) - 1);
    return 0;
}
