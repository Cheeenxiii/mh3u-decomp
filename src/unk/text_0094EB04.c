#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x60]; P(void *) tbl; } Obj;

void *func_0094eb04(Obj *self, s32 i)
{
    return self->tbl[i];
}

void func_0094eb10(void)
{
}
