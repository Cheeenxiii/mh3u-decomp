#include "types.h"
#include "ptr.h"

extern void uEnemy_vf6(void *self);

void uEm033_vf6(void *self)
{
    uEnemy_vf6(self);
    LD(u32, self, 0x15c) = 1;
}
