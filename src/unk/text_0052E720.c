#include "types.h"
typedef struct Obj { u8 pad[0x6c]; void *f3f4; } Obj;
extern void func_00303524(void *p);


void func_0052e720(Obj *self)
{
    if (self->f3f4)
        func_00303524(self->f3f4);
}
