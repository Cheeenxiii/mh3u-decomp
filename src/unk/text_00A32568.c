#include "types.h"
typedef struct Obj { u8 pad[0x4]; void **tbl; } Obj;


void *func_00a32568(Obj *self, s32 i)
{
    return self->tbl[i];
}
