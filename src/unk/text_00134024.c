#include "types.h"
#include "ptr.h"

extern u32 DAT_00c72c28;
typedef struct In { u8 pad[0x48]; u32 f48; } In;
typedef struct Obj { P(In) p; } Obj;
extern u32 DAT_00c441c8;

void func_00134024(u32 param_1)
{
    DAT_00c72c28 = param_1;
}

u32 func_00134034(Obj *self)
{
    return self->p->f48;
}

void func_00134040(u32 param_1)
{
    DAT_00c441c8 = param_1;
}
