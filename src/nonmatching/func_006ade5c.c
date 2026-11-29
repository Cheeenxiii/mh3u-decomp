/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMotion */
#include "types.h"
#include "game/uEm066.h"

void func_006ade5c(uEm066 *self, s32 mode)
{
    u8 state;

    if (mode == 3) {
        func_0083d18c(self);
    } else if (mode == 2) {
        func_0083d18c(self);
        uEm066_resetScale(self);
        func_0083db24(self);
        func_00833b0c(self);
    }

    state = *(u8 *)(*(u32 *)((u8 *)self + 0x1a48) + 5);
    if (state == 0) {
        *(u8 *)(*(u32 *)((u8 *)self + 0x1a48) + 5) = 1;
        func_0082fe88(self, 0);
    }
    if (state == 1 && uEm034_calcHomingPos(self, 0, 0x40) != 0) {
        func_006e2444(self);
        return;
    }
    return;
}
