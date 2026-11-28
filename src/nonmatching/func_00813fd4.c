/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTargetSearch */
#include "types.h"

extern void func_0083d18c(void *);
extern s32 func_0082d430(void *, void *);
extern void func_0082d1cc(void *);
extern void func_0082fe88(void *, s32);
extern s32 calcAngle_00584cd8(void *, void *);
extern void uEm066_applyDamage(void *, void *, s32, s32, s32);

void func_00813fd4(void *self, s32 arg)
{
    u8 *em;
    u8 *p;
    s32 diff;

    if (arg == 1)
    {
        func_0083d18c(self);
    }

    p = (u8 *)self + 0x1a48;
    em = *(u8 **)p;

    if (em[5] == 0)
    {
        em[5] = 1;
        func_0082fe88(self, 0);
        diff = calcAngle_00584cd8(em + 0x38, em + 0x288);
        diff = (s16)(diff - *(s32 *)(em + 0x84));
        if ((u32)(diff + 0x4000) > 0x8000)
        {
            em[6] = 1;
            uEm066_applyDamage(self, (void *)0x0, 0, 1, 0);
            return;
        }
        uEm066_applyDamage(self, (void *)0x0, 0, 1, 0);
        return;
    }
    else if (em[5] == 1)
    {
        void *tbl;
        if (em[6] == 1)
        {
            tbl = (void *)0x0;
        }
        else
        {
            tbl = (void *)0x40;
        }
        if (func_0082d430(self, tbl) != 0)
        {
            func_0082d1cc(self);
            return;
        }
        uEm066_applyDamage(self, (void *)0x0, 0, 1, 0);
        return;
    }
    else
    {
        uEm066_applyDamage(self, (void *)0x0, 0, 1, 0);
        return;
    }
}
