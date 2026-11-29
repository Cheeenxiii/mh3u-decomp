/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayerPreview.h"

u8 func_008edbdc(u8 *);
s32 uPlayer_requestMotionCalc(u8 *, s32, s32, s32);

/* name: updateMotionCalcFlag */
s32 uPlayerPreview_updateMotionCalcFlag(u8 *arg0) {
    uPlayerPreview *this;
    u8 temp_r0;

    this = (uPlayerPreview *)arg0;

    if (((u8 *)this->base.base.mBillboard)[0xAE9] == 0) {
        temp_r0 = func_008edbdc(arg0);

        switch (temp_r0) {
        case 0:
        case 1:
        case 5:
            ((u8 *)this->base.base.mBillboard)[0xAE9] = 1;
            if (((u8 *)this->base.base.mBillboard)[0x3D] == 3) {
                uPlayer_requestMotionCalc(arg0, 4, 0x20, 0x80);
            } else {
                uPlayer_requestMotionCalc(arg0, 4, 0xE, 0);
            }
            return 1;

        case 2:
        case 3:
        case 4:
            ((u8 *)this->base.base.mBillboard)[0xAE9] = 1;
            return 0;

        default:
            return 0;
        }
    }

    return 0;
}
