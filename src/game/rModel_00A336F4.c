#include "types.h"
typedef struct Obj { u8 pad[0x204]; void **tbl; } Obj;


void *func_00a336f4(Obj *self, s32 i)
{
    return self->tbl[i];
}
