#include "types.h"

typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052e4dc(void *p);
extern void loadResources_0052e510(void *p);

void func_00527c68(Obj *self)
{
    if (self->f3f4)
        func_0052e4dc(self->f3f4);
}

void func_00527c7c(Obj *self)
{
    if (self->f3f4)
        loadResources_0052e510(self->f3f4);
}
