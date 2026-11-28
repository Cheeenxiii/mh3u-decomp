#include "types.h"
typedef struct Obj { u8 pad[0x38]; void **tbl; } Obj;


void *func_00a02020(Obj *self, s32 i)
{
    return self->tbl[i];
}
