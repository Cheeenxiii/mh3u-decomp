#include "types.h"

void func_009195ac(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    if ((arg3 & 0x800) && ((*(s32 *)((u8 *)(arg2) + 0x50)) & 0x2F0)) {
        (*(f32 *)((u8 *)(arg2) + 0x54)) = (f32) ((*(f32 *)((u8 *)(arg2) + 0x54)) * 0.5f);
    }
}
