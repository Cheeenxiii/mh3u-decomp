/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "game/uEm066.h"

extern void func_0082fe88(uEm066 *self, s32 arg);
extern u16 func_0083cbf4(u8 *p);
extern s32 func_0082d430(uEm066 *self, u32 arg);
extern void func_0082d1cc(uEm066 *self);
extern void uEm066_applyDamage(uEm066 *self, u32 a, u32 b, u32 c, u32 d, u32 e);

void func_006e8218(uEm066 *self, s32 arg)
{
    u8 *p;
    u8 c;

    p = (u8 *)self->base.base.base.mMotionCalcFlag;
    c = p[5];
    if (c == 0) {
        p[5] = 1;
        func_0082fe88(self, 0);
        uEm066_applyDamage(self, 0, 0, 1, 0, 0);
        return;
    }
    if (c == 1) {
        if ((arg == 1 && func_0083cbf4((u8 *)self) != 0) ||
            func_0082d430(self, 0x006e82b8) != 0) {
            func_0082d1cc(self);
        }
    }
}
