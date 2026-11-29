#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x8c]; P(void) f3f4; } Obj;
extern void func_002ae448(void *p);


void func_00530f08(Obj *self)
{
    if (self->f3f4)
        func_002ae448(self->f3f4);
}
