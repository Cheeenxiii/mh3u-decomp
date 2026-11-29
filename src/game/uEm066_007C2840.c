/* name: calcMoveModeByDistance */
#include "game/uEm066.h"

s32 uEm066_calcMoveModeByDistance(void *self, u32 mode)
{
    s32 result;
    u32 angle;
    uEm066 *p;

    result = 3;
    uEm066_calcHomingPos(self, 0);
    p = *(uEm066 **)((u8 *)self + 0x1a48);
    angle = calcAngle_00584cd8((f32 *)((u8 *)p + 0x38), (f32 *)((u8 *)p + 0x288));
    angle = (angle - *(u32 *)((u8 *)*(u32 *)((u8 *)self + 0x1a48) + 0x84)) & 0xffff;

    if (mode == 0 || mode == 1) {
        if (angle < 0x3000 && mode != 0) {
            result = 6;
        }
        if (angle - 0x3000 < 0x5000) {
            if (mode == 0) {
                result = 4;
            } else {
                result = 7;
            }
        }
        if (angle - 0x8000 < 0x5000) {
            if (mode == 0) {
                result = 5;
            } else {
                result = 7;
            }
        }
        if (angle - 0xd000 < 0x3000) {
            if (mode == 0) {
                result = 3;
            } else {
                result = 6;
            }
        }
    } else if (mode == 2) {
        if (angle < 0x8000) {
            result = 4;
        }
        if (angle - 0x8000 < 0x8000) {
            result = 5;
        }
    }
    return result;
}
