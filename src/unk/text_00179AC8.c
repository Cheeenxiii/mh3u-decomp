#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *sCollision_cSbcMoveReserveInfoAll_vftable;

void func_00179ac8(void)
{
}

void func_00179acc(Obj *self)
{
    self->vt = &sCollision_cSbcMoveReserveInfoAll_vftable;
}
