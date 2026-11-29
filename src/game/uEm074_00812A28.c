#include "types.h"

extern s32 func_0082adb0(void *self);
void uEnemy_vf43(u8 *self);
extern s32 func_00844100(void *self);

s32 func_00812a30(void *self, s32 a)
{
    if ((a == 4 || a == 5) && func_0082adb0(self)) return 1;
    return 0;
}

void func_00812a50(u8 *self) {
    uEnemy_vf43(self);
}

s32 func_00812a5c(void *self, s32 a)
{
    if ((a == 4 || a == 5) && func_00844100(self)) return 1;
    return 0;
}
