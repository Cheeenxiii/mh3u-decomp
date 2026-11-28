#include "types.h"
typedef struct Obj { u8 pad[0x38]; void *f3f4; } Obj;
extern void clearEntries_00532b28(void *p);


void func_005281e0(Obj *self)
{
    if (self->f3f4)
        clearEntries_00532b28(self->f3f4);
}
