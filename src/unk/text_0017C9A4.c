#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *sCollision_cSbcMoveResetReserveInfo_vftable;

void func_0017c9a4(void)
{
}

void func_0017c9a8(Obj *self)
{
    self->vt = &sCollision_cSbcMoveResetReserveInfo_vftable;
}
