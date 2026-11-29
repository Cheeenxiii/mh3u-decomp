#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void releaseObjects_0052d6cc(void *p);


void func_005265ec(Obj *self)
{
    if (self->f3f4)
        releaseObjects_0052d6cc(self->f3f4);
}
