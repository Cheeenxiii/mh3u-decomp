#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void loadResources_0052e56c(void *p);


void func_00526738(Obj *self)
{
    if (self->f3f4)
        loadResources_0052e56c(self->f3f4);
}
