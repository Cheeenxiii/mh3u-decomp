/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleMode */
#include "game/uEm032.h"

void func_007927b0(uEm032 *self)
{
    u8 *p;
    u8 buf[8];

    func_008310f0();
    p = *(u8 **)((u8 *)self + 0x0);
    if (p[5] == 0) {
        return;
    }
    if (p[5] != 1) {
        return;
    }
    if (uEm025_isReviveRand(*(void **)0x0, 0x26c) != 0) {
        func_005c34c0(buf, *(void **)0x0);
        func_005c7270(self, buf, (u8 *)0x0 - 0x294, 0x500, 5, 5);
        return;
    }
    p[5] = 1;
    func_0082fe88(self, 2);
    func_00828828(self, 1, 0, 0x46);
    func_005bf77c(*(void **)0x0, self, 0.0f, 0.0f, 0.0f);
    setPos(*(void **)0x0, self, 0.0f, 0.0f, 0.0f);
    func_005c34c0(buf, *(void **)0x0);
    func_005c7270(self, buf, 0x0, 0x0, 5, 7);
}
