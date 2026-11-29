/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isMotionLinkValid */
#include "types.h"
#include "game/uAinpc.h"

extern s32 uAinpc_isSameState(uAinpc *self, s32 a, s32 b);
extern void calcSqDist(void *a, void *b);
extern f32 DAT_0066875c;

s32 func_006686c0(uAinpc *self, uAinpc *other)
{
    u8 *p;
    u8 *q;

    p = (u8 *)self->base.mBillboard;
    if (*p != 0 && other != 0) {
        q = (u8 *)other->base.mBillboard;
        if (p[0x54] == q[0x56] && *(uAinpc **)(p + 0xc) == other) {
            if (uAinpc_isSameState(self, 1, 0x58) || uAinpc_isSameState(self, 1, 0x59)) {
                calcSqDist((u8 *)self->base.mBillboard + 0x20,
                           (u8 *)other->base.mBillboard + 0xd8);
                if (DAT_0066875c < 0.0f)
                    return 1;
            }
        }
    }
    return 0;
}
