#include "types.h"

s32 func_00844100();

s32 func_006b6214(s32 arg0, s32 arg1) {
    if ((arg1 == 0) && (func_00844100() != 0) && ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)) == 0)) {
        return 1;
    }
    return 0;
}
