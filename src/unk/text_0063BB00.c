#include "types.h"

s32 func_0063bb00(u8 *arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    return ((*(s32 *)((u8 *)(arg0) + 0x234)) * ((u32) (arg1 << 0x14) >> 0x14)) + (*(s32 *)((u8 *)(arg0) + 0x124)) + (((u32) (arg1 << 8) >> 0x14) * 0x30);
}
