#include "types.h"

s32 func_00a39c8c(u8 *arg0, s32 arg1) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x66A)) & arg1) {
        return 0;
    }
    return 1;
}
