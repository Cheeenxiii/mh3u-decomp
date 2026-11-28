/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00535f7c(s32, s32, s32);
s32 func_00a2dd50(s32, s32, s32);

void func_003de884(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_00a2dd50(arg0, 3, 1);
    if (temp_r0 == 0) {
        return;
    }
    func_00535f7c(arg0, temp_r0, arg1);
}
