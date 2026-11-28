#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *nYuv_EncodeParam_vftable;

void func_0053d080(void)
{
}

void func_0053d084(Obj *self)
{
    self->vt = &nYuv_EncodeParam_vftable;
}
