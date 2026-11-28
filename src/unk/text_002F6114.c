#include "types.h"
typedef struct Obj { u8 pad[0x64]; void **tbl; } Obj;


void *func_002f6114(Obj *self, s32 i)
{
    return self->tbl[i];
}
