#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x84]; P(void) f3f4; } Obj;
extern void func_00368dfc(void *p);


void func_00530e54(Obj *self)
{
    if (self->f3f4)
        func_00368dfc(self->f3f4);
}
