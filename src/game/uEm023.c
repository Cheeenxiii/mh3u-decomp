#include "types.h"

extern void uEnemy_vf6(void *self);

void uEm023_vf6(void *self)
{
    uEnemy_vf6(self);
    *(u32 *)((u8 *)self + 0x15c) = 1;
}
