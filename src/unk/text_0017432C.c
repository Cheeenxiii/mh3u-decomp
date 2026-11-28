#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *sCollision_cSbcMoveReserveInfo_vftable;

void func_0017432c(void)
{
}

void func_00174330(Obj *self)
{
    self->vt = &sCollision_cSbcMoveReserveInfo_vftable;
}
