/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_006038f4(s32, s32, s32 arg0, s32 arg1);

extern void func_00610c2c(s32 arg0, s32 arg1);
void func_00610c0c(s32 arg0, s32 arg1) {
    func_006038f4(arg1, arg1, arg0, arg1);
    func_00610c2c(arg0, arg1);
}
