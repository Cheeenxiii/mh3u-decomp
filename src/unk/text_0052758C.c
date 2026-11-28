#include "types.h"
typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void releaseAll_0052ddf0(void *p);


void func_0052758c(Obj *self)
{
    if (self->f3f4)
        releaseAll_0052ddf0(self->f3f4);
}
