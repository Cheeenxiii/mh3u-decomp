#include "types.h"
#include "ptr.h"

s32 func_00320944(s32);
s32 cAIUserProcess_update(s32, s32);
s32 cAIUserProcess_clearProcesses(s32);

void func_0032234c(s32 arg0) {
    cAIUserProcess_update(arg0, 1);
    func_00320944(arg0);
    cAIUserProcess_clearProcesses(arg0);
    LD(s8, arg0 + 0x7800, 0x6C) = 0;
}
