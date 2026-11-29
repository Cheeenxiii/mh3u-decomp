#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x10]; P(void *) tbl; } Obj;

void *func_0099eb7c(Obj *self, s32 i)
{
    return self->tbl[i];
}

void func_0099eb88(void)
{
}
