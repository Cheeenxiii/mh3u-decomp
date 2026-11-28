/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cAIUserProcess_vf37(s32);
s32 lock_00872e5c();
s32 release_00872edc(s32);

void func_00888ec8(s32 arg0) {
    lock_00872e5c();
    cAIUserProcess_vf37(arg0 + 0x7C00 + 0x28);
    release_00872edc(arg0);
}
