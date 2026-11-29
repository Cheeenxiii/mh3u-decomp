#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x50]; P(void *) tbl; } Obj;


void *func_002f6560(Obj *self, s32 i)
{
    return self->tbl[i];
}
