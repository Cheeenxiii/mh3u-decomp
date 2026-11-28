#include "types.h"

s32 func_009648cc(s32 arg0, u32 arg1) {
    if (arg1 >= 2U) {
        return -1;
    }
    return (*(s32 *)((u8 *)((arg0 + (arg1 * 0xD4))) + 8));
}
