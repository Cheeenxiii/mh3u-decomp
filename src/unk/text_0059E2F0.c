#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x4d4]; P(void *) tbl; } Obj;


void *func_0059e2f0(Obj *self, s32 i)
{
    return self->tbl[i];
}
