#include "types.h"
typedef struct Obj { u8 pad[0x48]; void **tbl; } Obj;


void *func_00a29c78(Obj *self, s32 i)
{
    return self->tbl[i];
}
