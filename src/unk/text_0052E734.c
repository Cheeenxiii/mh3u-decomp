#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0xa0]; P(void) f3f4; } Obj;
extern void func_00975620(void *p);
extern void setParts(void *p);

void func_0052e734(Obj *self)
{
    if (self->f3f4)
        func_00975620(self->f3f4);
}

void func_0052e748(Obj *self)
{
    if (self->f3f4)
        setParts(self->f3f4);
}
