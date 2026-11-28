/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003cccec(u8 *arg0);

s32 sRemoteProcedure_executeRemoteProcedures(s32, void *, s32);

void func_003cd03c(s32 arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg1) + 4)) = (s32) ((*(s32 *)((u8 *)(arg1) + 4)) + 1);
    sRemoteProcedure_executeRemoteProcedures(arg0, (void *)func_003cccec, 1);
}
