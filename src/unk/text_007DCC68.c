#include "types.h"

u8 func_0082adb0(s32 arg0);

s32 func_007dcc68(s32 arg0, s32 arg1, s32 arg2) {
    if ((*(u8 *)((u8 *)(*(s32 *)(arg2 + arg0)) + 0xDC)) == 0) {
        if (arg1 == 0) {
            if (func_0082adb0(arg0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
