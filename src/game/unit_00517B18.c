#include "types.h"

s32 func_003fe730();
s32 func_0040a0d4(s32, s32, s32);

s32 func_00517b18(s32 arg0) {
    if ((func_003fe730() != 0) && (func_0040a0d4(arg0, 0xB0, 0) != 0)) {
        return func_0040a0d4(arg0, 0xC0, 0);
    }
    return 0;
}
