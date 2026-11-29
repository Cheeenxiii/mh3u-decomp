#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void func_0052e5f0(void *p);
extern void createResources(void *p);

void func_00528140(Obj *self)
{
    if (self->f3f4)
        func_0052e5f0(self->f3f4);
}

void func_00528154(Obj *self)
{
    if (self->f3f4)
        createResources(self->f3f4);
}
