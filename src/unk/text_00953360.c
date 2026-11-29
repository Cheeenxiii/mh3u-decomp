#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0xcc]; P(void) f3f4; } Obj;
extern void setMode_0057443c(void *p);


void func_00953360(Obj *self)
{
    if (self->f3f4)
        setMode_0057443c(self->f3f4);
}
