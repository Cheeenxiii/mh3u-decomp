#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) sCollision_cSbcMoveReserveInfoAll_vftable;

void func_00179ac8(void)
{
}

void func_00179acc(Obj *self)
{
    self->vt = &sCollision_cSbcMoveReserveInfoAll_vftable;
}
