#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x1e8]; P(void) f3f4; } Obj;
extern void func_00482048(void *p);


void func_00475974(Obj *self)
{
    if (self->f3f4)
        func_00482048(self->f3f4);
}
