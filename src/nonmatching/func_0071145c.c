/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm066.h"

s32 clearFlag_0082c1c4(s32, s32);
void func_00828828(s32, s32 *, u32, s32 *);
s32 func_0082d1cc(s32);
s32 func_0082fe88(s32, s32);
s32 func_0083d18c(s32);
s32 func_0083db24(s32);
s32 func_00844a40(s32, s32, s32, s32);
s32 func_0084c1ac(s32);
s32 setState_0082a06c(s32, s32, s32);
s32 uEm033_setTarget(s32, s32, s32, s32);
s32 uEm034_calcHomingPos(s32, s32, s32);
s32 uEm066_resetScale(s32);
s32 updateGauge_008437f4(u8 *, s32, f32);

/* name: updateBehavior */
void func_0071145c(uEm066 *this, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg1 == 3 || arg1 == 4) {
        func_0083d18c((s32)this);
        uEm066_resetScale((s32)this);
        func_0083db24((s32)this);
    }

    temp_r0 = *(u8 **)((u8 *)this + 0x1A48);
    temp_r1 = temp_r0[5];

    if (temp_r1 == 0) {
        temp_r0[5] = 1U;
        func_0082fe88((s32)this, 0);
        func_00828828((s32)this, (s32 *)0x59, 6, (s32 *)0);
        func_00844a40((s32)this, 0, 0x1B, 2);

        switch (arg1) {
        case 1:
        case 3:
        case 4:
            updateGauge_008437f4((u8 *)this, 0, 1.0f);
            return;
        case 2:
            updateGauge_008437f4((u8 *)this, 0, 0.5f);
            return;
        default:
            updateGauge_008437f4((u8 *)this, 0, 0.0f);
            return;
        }
    }

    if (temp_r1 != 1) {
        return;
    }

    if (uEm034_calcHomingPos((s32)this, 0, 0x80) == 0) {
        return;
    }

    clearFlag_0082c1c4((s32)this, 0);

    if (arg1 == 4) {
        uEm033_setTarget((s32)this, 0xB, 9, 0x1B);
        setState_0082a06c((s32)this, 0xD, 0xE);
        func_0084c1ac((s32)this);
        return;
    }

    func_0082d1cc((s32)this);
}
