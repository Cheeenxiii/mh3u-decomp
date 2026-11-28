/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uEm004_initTargetInfo();

void func_00851960(s32 arg0, s8 arg1) {
    s32 tmp;
    tmp = arg0 + 0x1800;
    uEm004_initTargetInfo();
    tmp = tmp + 0x248;
    (*(s8 *)((u8 *)((*(void **)tmp)) + 2)) = arg1;
}
