#include "types.h"
typedef struct Obj { u8 pad[0x14]; void **tbl; } Obj;


void *func_0016e120(Obj *self, s32 i)
{
    return self->tbl[i];
}
