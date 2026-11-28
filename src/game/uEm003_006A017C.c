#include "types.h"

extern void uEnemy_vf6(void *self);

void uEm003_vf6(void *self)
{
    uEnemy_vf6(self);
    *(s32 *)((u8 *)self + 0x15c) = 2;
}
