#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *sCollision_cSbcMoveResetReserveInfoAll_vftable;

void func_00180d00(void)
{
}

void func_00180d04(Obj *self)
{
    self->vt = &sCollision_cSbcMoveResetReserveInfoAll_vftable;
}
