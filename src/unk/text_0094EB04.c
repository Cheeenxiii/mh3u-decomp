#include "types.h"

typedef struct Obj { u8 pad[0x60]; void **tbl; } Obj;

void *func_0094eb04(Obj *self, s32 i)
{
    return self->tbl[i];
}

void func_0094eb10(void)
{
}
