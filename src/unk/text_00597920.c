#include "types.h"

s32 func_00597920(u8 *arg0, s32 arg1) {
    if (((*(u8 *)((u8 *)(arg0) + 0x2C)) != 0) && ((*(u8 *)((u8 *)(arg0) + 0x14)) == 1) && ((*(s8 *)((u8 *)(arg0) + 0x32)) == arg1)) {
        return 1;
    }
    return 0;
}
