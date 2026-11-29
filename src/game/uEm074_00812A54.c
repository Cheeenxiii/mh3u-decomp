#include "types.h"
extern s32 func_00844100(void *self);
s32 func_00812a5c(void *self, s32 a)
{
    if ((a == 4 || a == 5) && func_00844100(self)) return 1;
    return 0;
}
