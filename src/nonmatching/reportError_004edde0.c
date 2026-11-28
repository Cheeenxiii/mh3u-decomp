/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 changeState_004edbc4(s32, s32, s32, s32, s32, s32);

void reportError_004edde0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    changeState_004edbc4(arg0, 2, arg1, arg2, arg3, 1);
}
