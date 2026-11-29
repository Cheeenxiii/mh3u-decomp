#include "types.h"
typedef struct Obj { u8 pad[0x74]; void **tbl; } Obj;


void *func_0015a3f8(Obj *self, s32 i)
{
    return self->tbl[i];
}
