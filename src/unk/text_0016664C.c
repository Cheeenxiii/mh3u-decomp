#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3ec]; P(void) f3f4; } Obj;
extern void func_002acbb0(void *p);


void func_0016664c(Obj *self)
{
    if (self->f3f4)
        func_002acbb0(self->f3f4);
}
