#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x14]; P(void *) tbl; } Obj;

void *func_0016e138(Obj *self, s32 i)
{
    return self->tbl[i];
}

void func_0016e144(void)
{
}
