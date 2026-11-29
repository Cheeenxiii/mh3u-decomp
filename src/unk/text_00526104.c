#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x38]; P(void) f3f4; } Obj;
extern void updateModel_00531c84(void *p);
extern void func_00531e10(void *p);

void func_00526104(Obj *self)
{
    if (self->f3f4)
        updateModel_00531c84(self->f3f4);
}

void func_00526118(Obj *self)
{
    if (self->f3f4)
        func_00531e10(self->f3f4);
}
