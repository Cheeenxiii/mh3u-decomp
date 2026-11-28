#include "types.h"
typedef struct Obj { u8 pad[0xf4]; void **tbl; } Obj;
void *func_00194c68(Obj *self, s32 i)
{
    return self->tbl[i];
}
