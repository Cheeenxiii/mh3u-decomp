#include "types.h"
typedef struct Obj { u8 pad[0xf4]; void *f3f4; } Obj;
extern void findNode_00295574(void *p);


void func_00a2dd50(Obj *self)
{
    if (self->f3f4)
        findNode_00295574(self->f3f4);
}
