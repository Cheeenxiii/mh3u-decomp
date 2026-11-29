/* Not matching yet: equivalent code, a few instructions differ. */
/* name: uPlayer_updateBillboardState */
#include "types.h"
#include "game/uPlayer.h"

s32 func_005e7124(s32, u8 *, u8 *);
s32 func_009b2878(u8 *, u8 *);
s32 func_00a39894(u8 *);
s32 setQuestResultData(u8, u8 *);
s32 uPlayer_startMotion_0091c0f4(u8 *, s32, s32, s32, s32);
extern s32 data_00c406c0;

void uPlayer_update_00908244(u8 *arg0, u8 *arg1) {
    uPlayer *self = (uPlayer *)arg0;
    uPlayer *other = (uPlayer *)arg1;
    uPlayer *temp_r0;
    uPlayer *temp_r0_2;
    uPlayer *temp_r0_3;

    temp_r0 = (uPlayer *)other->base.mBillboard;
    if ((*(u8 *)((u8 *)(temp_r0) + 0xF5)) != 1) {
        setQuestResultData((*(u8 *)((u8 *)(temp_r0) + 2)), (u8 *)temp_r0 + 0x18);
        func_009b2878(arg1, arg0);
        func_005e7124(data_00c406c0, arg0, arg1);
        if (func_00a39894(arg0) != 0) {
            temp_r0_2 = (uPlayer *)((u8 *)self->base.mBillboard + 0x1400);
            if ((*(u8 *)((u8 *)(temp_r0_2) + 0x68)) == 3) {
                (*(u8 *)((u8 *)(temp_r0_2) + 0x68)) = 0U;
            }
        }
        temp_r0_3 = (uPlayer *)self->base.mBillboard;
        if (((*(u8 *)((u8 *)(temp_r0_3) + 0x3E)) == 0) && ((*(u16 *)((u8 *)(temp_r0_3) + 0x40)) == 0)) {
            return;
        }
        uPlayer_startMotion_0091c0f4(arg0, 0, -4, 0, 0);
    }
}
