#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x38]; P(void *) tbl; } Obj;


void *func_00a02020(Obj *self, s32 i)
{
    return self->tbl[i];
}
