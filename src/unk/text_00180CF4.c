#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *sCollision_cSbcMoveResetReserveInfoAll_vftable;

s32 func_00180cf4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
    return 1;
}

void func_00180d00(void)
{
}

void func_00180d04(Obj *self)
{
    self->vt = &sCollision_cSbcMoveResetReserveInfoAll_vftable;
}
