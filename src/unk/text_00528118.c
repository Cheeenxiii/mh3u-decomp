#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void releaseObjects_0052e358(void *p);


void func_00528118(Obj *self)
{
    if (self->f3f4)
        releaseObjects_0052e358(self->f3f4);
}
