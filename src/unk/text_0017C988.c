#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) sCollision_cSbcMoveResetReserveInfo_vftable;

s32 func_0017c988(u8 *arg0, s32 arg1, u8 *arg2) {
    if (LD(u8, arg2, 0x1F) == 0) { } else {
        LD(s32, arg0, 4) = arg1;
        LDP(void, arg0 + 4, 4) = arg2;
        return 1;
    }
    return 0;
}

void func_0017c9a4(void)
{
}

void func_0017c9a8(Obj *self)
{
    self->vt = &sCollision_cSbcMoveResetReserveInfo_vftable;
}
