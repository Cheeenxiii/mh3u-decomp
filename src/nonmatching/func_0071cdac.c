/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00850088(void);
extern s32 uEm034_calcHomingPos(void *, s32, s32);
extern void func_0082fe88(void *, s32);
extern void func_0084dc84(void *, s32, s32);

void func_0071cdac(void *r0, s32 r1)
{
    u8 *p;
    u8 *q;

    func_00850088();
    p = (u8 *)r0 + 0x1a48;
    q = *(u8 **)p;
    if (q[5] == 0) {
        return;
    }
    if (q[5] != 1) {
        return;
    }
    if (uEm034_calcHomingPos(r0, 0, 0x400) == 0) {
        return;
    }
    func_0082fe88(r0, 4);
    func_0084dc84(r0, 6, 5);
}
