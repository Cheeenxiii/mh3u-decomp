#include "types.h"

extern s32 func_0082adb0(void *self);
extern s32 func_00844100(void *self);

s32 func_006d98ac(void *self, s32 a)
{
    if ((a == 3 || a == 4) && func_0082adb0(self)) return 1;
    return 0;
}

s32 func_006d98d4(void *self, s32 a)
{
    if ((a == 3 || a == 4) && func_00844100(self)) return 1;
    return 0;
}
