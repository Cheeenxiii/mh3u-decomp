/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkCollision */
#include "types.h"
#include "game/sAppCollision.h"

extern u8 func_00641410(void *arg, u32 idx);
extern void *DAT_002db864;

u32 sAppCollision_vf11(sAppCollision *self, u32 param_1, u32 *param_2)
{
    u32 uVar3;
    u32 uVar2;
    u32 uVar4;
    u32 uVar5;
    u8 bVar1;

    uVar3 = param_2[0];
    uVar2 = param_2[1];
    uVar4 = param_2[3];
    if (uVar2 == 0) {
        uVar2 = 0x20;
    }
    uVar5 = uVar3 & 0x3fffffff;
    if ((uVar2 & self->base.mAdjPosSinkIn2AdjConvexNum) != 0) {
        bVar1 = func_00641410(DAT_002db864, (u32)self->base.mFlgRunColliderInSystem);
        if ((bVar1 & ((uVar4 & 0xffff) >> 8)) == 0) {
            uVar2 = uVar5 & param_1 & 0x3fffffff;
            if ((uVar3 & 0x40000000) == 0) {
                if (uVar2 == 0xffffffff) {
                    return 1;
                }
            } else {
                if (uVar2 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
