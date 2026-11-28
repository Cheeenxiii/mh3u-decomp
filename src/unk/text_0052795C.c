#include "types.h"

typedef struct Obj { u8 pad[0x2c]; void *f2c; u8 pad2[0xc]; void *f3c; } Obj;
extern void func_0052dedc(void *o);
extern void func_00530678(void *o);
extern void func_0052df10(void *o);

void func_0052795c(Obj *self)
{
    if (self->f3c)
        func_0052dedc(self->f3c);
    if (self->f2c)
        func_00530678(self->f2c);
}

void func_00527988(Obj *self)
{
    if (self->f3c)
        func_0052df10(self->f3c);
    if (self->f2c)
        func_00530678(self->f2c);
}
