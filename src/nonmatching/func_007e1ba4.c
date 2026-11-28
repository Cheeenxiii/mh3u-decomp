/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

extern void func_00850088(void *);
extern void func_0083d18c(void *);
extern s32 func_0082d430(void *, void *);
extern void func_0082fe88(void *, s32);
extern void func_008526e8(void *);
extern void func_00833d88(void *);
extern void uEm066_applyDamage(void *, void *, s32, s32, s32);
extern void setState_0082a06c(void *, s32, s32);

void func_007e1ba4(void *arg0, s32 arg1)
{
    u8 *base;
    u8 *p;

    base = (u8 *)arg0 + 0x1a48;
    p = *(u8 **)base;
    p[1] = 1;

    func_00850088(arg0);
    func_0083d18c(arg0);

    p = *(u8 **)base;
    if (p[5] == 0) {
        p[5] = 1;
        func_0082fe88(arg0, 4);
        func_008526e8(arg0);
        func_00833d88(arg0);
        uEm066_applyDamage(arg0, (void *)0x7e1c5c, 0, 0, 0);
        return;
    }
    if (p[5] == 1) {
        if (func_0082d430(arg0, (void *)0x7e1c5c) != 0) {
            func_0082fe88(arg0, 4);
            func_008526e8(arg0);
            func_00833d88(arg0);
            if (arg1 != 0) {
                setState_0082a06c(arg0, 0xd, 7);
                return;
            }
            setState_0082a06c(arg0, 0xd, 3);
        }
    }
}
