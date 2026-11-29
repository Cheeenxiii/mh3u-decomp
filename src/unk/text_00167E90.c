#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3f4]; P(void) f3f4; } Obj;
extern void func_002651f8(void *p);

void func_00167e90(void)
{
}

void func_00167e94(Obj *self)
{
    if (self->f3f4)
        func_002651f8(self->f3f4);
}
