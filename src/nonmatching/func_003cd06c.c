/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sRemoteProcedure_executeRemoteProcedures(s32, s32 *, s32);
extern s32 func_003ccce8;

void func_003cd06c(s32 arg0, u8 *arg1) {
    sRemoteProcedure_executeRemoteProcedures(arg0, &func_003ccce8, 0);
    (*(s32 *)((u8 *)(arg1) + 4)) = (s32) ((*(s32 *)((u8 *)(arg1) + 4)) + 1);
}
