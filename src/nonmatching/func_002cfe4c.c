/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uPlayer_requestEffect(s32, s32, s32, s32, s32);
extern s32 data_00b030d8;

void func_002cfe4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        uPlayer_requestEffect(arg0, *(&data_00b030d8 + 3 + (arg3 * 1)), 0, arg1, 1);
        uPlayer_requestEffect(arg0, *(&data_00b030d8 + (arg3 * 1)) + 0xA, 2, arg1, 1);
    } else {
        uPlayer_requestEffect(arg0, *(&data_00b030d8 + (arg3 * 1)), 2, arg1, 1);
    }
}
