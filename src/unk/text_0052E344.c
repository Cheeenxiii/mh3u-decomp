#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x98]; P(void) f3f4; } Obj;
extern void func_00974fc0(void *p);


void func_0052e344(Obj *self)
{
    if (self->f3f4)
        func_00974fc0(self->f3f4);
}
