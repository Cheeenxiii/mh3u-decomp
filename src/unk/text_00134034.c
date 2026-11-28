#include "types.h"
typedef struct In { u8 pad[0x48]; u32 f48; } In;
typedef struct Obj { In *p; } Obj;
u32 func_00134034(Obj *self)
{
    return self->p->f48;
}
