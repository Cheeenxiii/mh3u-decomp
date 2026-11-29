/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm074.h"

void func_0080ebc0(uEm074 *this, u32 idx, s32 mode)
{
    s32 *pMode;
    s32 cur;
    s32 newMode;
    u8 *pState;
    u8 oldState;
    u8 newState;
    u32 tmp;
    u8 r;

    if (idx >= 2) {
        return;
    }

    pMode = (s32 *)((u8 *)this + idx * 0x14 + 0x1f10);
    pState = (u8 *)this + idx * 0x14 + 0x1f0d;

    if (mode < 0) {
        mode = *pMode;
    }

    tmp = 2;
    if (idx == 0) {
        tmp = 3;
    }

    r = func_008559a4(this, tmp);
    newMode = 4;
    if (r > 1) {
        newMode = 2;
    }
    if (*pMode <= newMode) {
        newMode = *pMode;
    }
    *pMode = newMode;
    if (newMode < 1) {
        newMode = 0;
    }
    *pMode = newMode;

    if (newMode == mode) {
        return;
    }

    oldState = *pState;
    newState = oldState;

    if (newMode - mode < 1) {
        switch (newMode) {
        case 0:
            newState = 3;
            break;
        case 1:
            newState = 4;
            break;
        case 2:
        case 3:
        case 4:
            newState = 2;
            break;
        }
    } else {
        if (newMode == 1) {
            newState = 1;
        } else if (newMode == 2 || newMode == 3 || newMode == 4) {
            newState = 2;
        }
    }

    if (newState != oldState) {
        *pState = newState;
        *(f32 *)((u8 *)this + idx * 0x14 + 0x1f14) = this->base.base.base.base.base.base.mDeltaTime;
        *(u32 *)((u8 *)this + idx * 0x14 + 0x1f1c) = *(u32 *)((u8 *)this + idx * 0x14 + 0x1f18);
    }
}
