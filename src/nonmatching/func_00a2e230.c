/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0050e430(s32 arg0);
void func_00a2e230(s32 arg0, s32 arg1, s32 *arg2, s32 arg4) {
    if (arg2 == NULL) {
        return;
    }
    arg4 = 0;
    func_0050e430((s32) &arg4);
    *arg2 = 0;
    if (arg4 != 0) {
        *arg2 = arg4;
    }
}
