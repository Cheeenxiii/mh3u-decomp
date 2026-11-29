#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) nYuv_EncodeParam_vftable;

void func_0053d080(void)
{
}

void func_0053d084(Obj *self)
{
    self->vt = &nYuv_EncodeParam_vftable;
}
