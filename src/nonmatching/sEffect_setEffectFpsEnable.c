/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c();
s32 release_00872edc(u8 *);

void sEffect_setEffectFpsEnable(u8 *arg0, s8 arg1) {
    s8 v;
    u8 *p;

    v = arg1;
    p = arg0;
    lock_00872e5c();
    p[0x2C] = v;
    release_00872edc(p);
}
