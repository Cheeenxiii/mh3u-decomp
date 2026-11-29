#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3f4]; P(void) f3f4; } Obj;
extern void func_00265b1c(void *p);
void func_00160d94(Obj *self)
{
    if (self->f3f4)
        func_00265b1c(self->f3f4);
}
