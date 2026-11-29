#include "types.h"
#include "ptr.h"

extern void uEnemy_vf6(void *self);



void func_006ade44(void *self)
{
    uEnemy_vf6(self);
    LD(s32, self, 0x15c) = 2;
}
