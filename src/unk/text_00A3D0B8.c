#include "types.h"

s32 func_00a3d0b8(s32 arg0, u32 arg1) {
    if (arg1 >= 8U) {
        return -1;
    }
    return (*(s32 *)((u8 *)((arg0 + (arg1 * 0xB4) + 0x7400)) + 0x118));
}
