/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001988c4();
s32 uEnemy_startRoar(s32, s32, s32, s32, f32);

void func_0083be78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    if (func_001988c4() != arg1) {
        uEnemy_startRoar(arg0, arg1, arg2, arg3, arg4);
    }
}
