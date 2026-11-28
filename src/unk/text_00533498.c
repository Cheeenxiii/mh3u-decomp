#include "types.h"

typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00531230(void *p);
extern void func_005312d8(void *p);
extern void func_00531314(void *p);

void func_00533498(Obj *self)
{
    if (self->f3f4)
        func_00531230(self->f3f4);
}

void func_005334ac(Obj *self)
{
    if (self->f3f4)
        func_005312d8(self->f3f4);
}

void isActive(Obj *self)
{
    if (self->f3f4)
        func_00531314(self->f3f4);
}
