/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uEnemy_getTargetPos(void *, void *);
extern void func_0082fe88(void *, s32);

void uEnemy_resetHormPos(void *arg0)
{
    u8 *base;
    u8 *p;
    u8 *tmp;
    f32 f;

    base = (u8 *)arg0 + 0x1a48;
    f = *(f32 *)arg0;
    p = *(u8 **)base;
    if (p[0xdc] == 0 || p[0xdc] == 3 || p[0xdc] == 4) {
        uEnemy_getTargetPos(arg0, (void *)&f);
        tmp = *(u8 **)base;
        *(s32 *)(tmp + 0x3c) = (s32)f;
        tmp = *(u8 **)base;
        *(f32 *)(tmp + 0x5c) = f;
        tmp = *(u8 **)base;
        *(f32 *)(tmp + 0x68) = f;
        func_0082fe88(arg0, 1);
    }
}
