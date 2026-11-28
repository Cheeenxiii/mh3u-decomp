#include "types.h"

s32 func_00530e18();

void func_00526a88(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00530e18();
    }
}

s32 func_00526a9c(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0x370)) == arg1) {
        (*(s32 *)((u8 *)(arg0) + 0x370)) = 0;
        return 1;
    }
    return 0;
}
