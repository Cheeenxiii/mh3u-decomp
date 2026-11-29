#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x34]; P(void) f3f4; } Obj;
extern void func_00534248(void *p);


void func_00522adc(Obj *self)
{
    if (self->f3f4)
        func_00534248(self->f3f4);
}
