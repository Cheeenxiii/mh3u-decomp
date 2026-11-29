#include "types.h"

s32 func_004e5c88(s32 arg0, s32 arg1) {
    return arg1 | ((arg0 & ~0xF00000) << 8);
}
