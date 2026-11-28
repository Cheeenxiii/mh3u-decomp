#include "types.h"

s32 func_00623a44(u8 *arg0, s32 arg1) {
    if ((arg1 != 0) && ((*(s32 *)((u8 *)(arg0) + 0x14)) != 0)) {
        return 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x14)) = arg1;
    return 1;
}
