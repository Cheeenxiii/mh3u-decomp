#include "types.h"
typedef struct Obj { u8 pad[0x74]; void **tbl; } Obj;


void *func_00952b54(Obj *self, s32 i)
{
    return self->tbl[i];
}
