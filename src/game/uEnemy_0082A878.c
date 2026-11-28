#include "types.h"

u16 func_001988c4(s32 arg0);
s32 uEnemy_startRoar(s32, s32, s32, s32, s32);

void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_001988c4(arg0) != arg1) {
        uEnemy_startRoar(arg0, arg1, arg2, arg3, 0);
    }
}
