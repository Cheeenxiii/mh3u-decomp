#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_0052fed4(void *p);


void func_005208fc(Obj *self)
{
    if (self->f3f4)
        func_0052fed4(self->f3f4);
}
