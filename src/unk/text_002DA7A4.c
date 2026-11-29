#include "types.h"
typedef struct Obj { u8 pad[0x38]; void **tbl; } Obj;


void *func_002da7a4(Obj *self, s32 i)
{
    return self->tbl[i];
}
