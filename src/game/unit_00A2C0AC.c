#include "types.h"

s32 func_00a2c0ac(u8 *arg0, u32 arg1) {
    if ((arg1 < 0xC6U) && ((*(u8 *)((u8 *)(arg0) + 0xC)) == arg1)) {
        return 1;
    }
    return 0;
}
