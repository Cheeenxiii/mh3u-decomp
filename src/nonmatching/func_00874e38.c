/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0508ec8(s32 *, void *);
extern void func_0508dc8(s32 *, void *);
extern void func_0508edc(s32 *, void *);
extern void func_050a618(s32);
extern void func_087f580(void *, s32);
extern s32 *func_0508ce8(s32);

void func_00874e38(s32 *r0, s32 r1)
{
    s32 *r4;
    s32 *p;

    r4 = r0;
    if (r1 == 0) {
        p = (s32 *)0x0;
        r4[1] = (s32)p;
    } else {
        r4[1] = r1;
    }
    func_0508ec8((s32 *)0x0, r4);
    func_0508dc8((s32 *)0x0, r4);
    func_0508edc((s32 *)0x0, r4);
    func_050a618(1);
    p = (s32 *)0x0;
    func_087f580((void *)p[0], 0);
    func_0508ce8(1);
}
