#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) sCollision_cSbcMoveReserveInfo_vftable;

void func_0017432c(void)
{
}

void func_00174330(Obj *self)
{
    self->vt = &sCollision_cSbcMoveReserveInfo_vftable;
}
