#include "types.h"

void func_002ec548(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA8));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

void func_002ec570(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xC)) = arg1;
}
