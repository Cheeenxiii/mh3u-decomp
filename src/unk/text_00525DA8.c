#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void func_0052d634(void *p);


void func_00525da8(Obj *self)
{
    if (self->f3f4)
        func_0052d634(self->f3f4);
}
