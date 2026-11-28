#include "types.h"

extern s32 data_00c43360;

void func_003d7980(u8 *arg0) {
    s32 x = *(s32 *)(arg0 + 0x5D8);
    *(s32 *)(arg0 + 0x5D0) = x % 4;
    *(s32 *)(arg0 + 0x5D4) = x / 4;
}

void uIDMakeCharacter_initUID(u8 *arg0) {
    s32 *p;
    s32 zero;

    zero = 0;
    p = (s32 *)data_00c43360;
    (*(s32 *)((u8 *)(arg0) + 0x5D0)) = zero;
    (*(s32 *)((u8 *)(arg0) + 0x5D4)) = zero;
    p = (s32 *)((u8 *)((u8 *)p + 0x4000) + 0x1780);
    (*(s32 *)((u8 *)(arg0) + 0x5DC)) = *p;
}

void func_003d79d0(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x5D8));
    if ((temp_r1 != 0) && (temp_r1 != 1)) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x5D0)) = temp_r1;
}
