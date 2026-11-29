/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateDamage */

#include "types.h"
#include "game/uEm066.h"

s32 func_00828b7c(u8 *);
s32 func_0082d430(u8 *, s32 *);
void func_0083d18c(s32 arg0);
s32 func_00844124(u8 *);
s32 func_00844160(u8 *, s32);
s32 func_00852324(u8 *);
s32 uEm066_applyDamage(u8 *, s32 *, s32, s32, s32);
extern s32 data_00b0b5c4;

void func_006ad590(uEm066 *this, s32 arg1) {
    u8 *temp_r0;
    u8 temp_r1;

    if (arg1 == 2) {
        func_0083d18c((s32)this);
    }

    temp_r0 = *(u8 **)((u8 *)this + 0x1A48);
    temp_r1 = temp_r0[5];

    switch (temp_r1) {
    case 1:
        if (func_0082d430((u8 *)this, &data_00b0b5c4) != 0) {
            func_00828b7c((u8 *)this);
            return;
        }
        return;

    case 0:
        temp_r0[5] = 1U;
        func_00852324((u8 *)this);
        func_00844124((u8 *)this);
        func_00844160((u8 *)this, 1);
        uEm066_applyDamage(
            (u8 *)this,
            &data_00b0b5c4,
            2,
            0x21,
            arg1 != 0 ? 0x8000 : arg1
        );
        break;
    }
}
