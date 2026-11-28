/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1800];
    u8 pad1[0x248];
    u8 *unk;
} S;

extern s32 func_0082d430(void *, void *);
extern void func_0082d1cc(void *);
extern void func_0082fe88(void *, s32);
extern void uEm066_applyDamage(void *, void *, s32, s32, s32);

void func_0071779c(void *r5, s32 r4)
{
    S *s;
    u8 *p;
    void *r1;

    s = (S *)r5;
    p = s->unk;
    if (p[5] == 0) {
        p[5] = 1;
        func_0082fe88(r5, 0);
        if (r4 == 1) {
            r1 = (void *)0x00000000;
        } else {
            r1 = (void *)0x00000000;
        }
        uEm066_applyDamage(r5, r1, 0, 0, 0);
        return;
    }
    if (p[5] != 1) {
        return;
    }
    if (r4 == 1) {
        r1 = (void *)0x00000000;
    } else {
        r1 = (void *)0x00000000;
    }
    if (func_0082d430(r5, r1) != 0) {
        func_0082d1cc(r5);
    }
}
