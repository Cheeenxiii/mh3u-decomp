#include "types.h"
typedef struct Obj { u8 pad[0x570]; void *f3f4; } Obj;
extern void func_002d95fc(void *p);


void func_002e8978(Obj *self)
{
    if (self->f3f4)
        func_002d95fc(self->f3f4);
}
