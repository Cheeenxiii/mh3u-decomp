#include "types.h"
typedef struct Obj { u8 pad[0x38]; void *f3f4; } Obj;
extern void func_00531860(void *p);


void func_00520dd8(Obj *self)
{
    if (self->f3f4)
        func_00531860(self->f3f4);
}
