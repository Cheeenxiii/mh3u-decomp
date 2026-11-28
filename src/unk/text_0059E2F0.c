#include "types.h"
typedef struct Obj { u8 pad[0x4d4]; void **tbl; } Obj;


void *func_0059e2f0(Obj *self, s32 i)
{
    return self->tbl[i];
}
