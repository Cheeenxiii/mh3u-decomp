#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x84]; P(void) f3f4; } Obj;
extern void func_00367a78(void *p);


void func_00530d48(Obj *self)
{
    if (self->f3f4)
        func_00367a78(self->f3f4);
}
