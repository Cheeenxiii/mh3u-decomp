#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x38]; P(void) f3f4; } Obj;
extern void func_00531860(void *p);
extern void func_005318ec(void *p);

void func_0052571c(Obj *self)
{
    if (self->f3f4)
        func_00531860(self->f3f4);
}

void func_00525730(Obj *self)
{
    if (self->f3f4)
        func_005318ec(self->f3f4);
}
