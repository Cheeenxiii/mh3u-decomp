/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002dcca0(s32, s32 *, s32, s32, s32);
s32 func_00415b8c(s32, s32 *, s32, s32, s32, s32);
s32 func_00590ebc(void);
extern s32 data_00c17a08;
extern s32 data_00c3b978;

void sendChatMessage_002e2ef4(s32 arg0, s32 arg1, s8 arg2) {
    s32 sp8;
    s8 spC;

    if (func_00590ebc() != 0) {
        func_002dcca0(arg0, &sp8, arg1, 0x11, 0x1A);
        spC = arg2;
        func_00415b8c(data_00c17a08, &sp8, 5, 0x405, 0x10, 5);
    }
}
