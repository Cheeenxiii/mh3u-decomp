#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x4]; P(void) f3f4; } Obj;
extern void func_00a0bf08(void *p);


void func_0052fe0c(Obj *self)
{
    if (self->f3f4)
        func_00a0bf08(self->f3f4);
}
