#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x74]; P(void *) tbl; } Obj;


void *func_00952a2c(Obj *self, s32 i)
{
    return self->tbl[i];
}
