#include "types.h"
typedef struct Obj { u8 pad[0x10]; void **tbl; } Obj;


void *func_003a9834(Obj *self, s32 i)
{
    return self->tbl[i];
}
