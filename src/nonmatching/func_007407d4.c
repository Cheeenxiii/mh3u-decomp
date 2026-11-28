/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0008438e8(void *, s32, s32);
extern void func_00082d1cc(void *);
extern void func_00082fe88(void *, s32);

void func_007407d4(void *arg0, void *arg1)
{
    u8 *r4;
    u8 *r0;
    u8 r1;

    r4 = (u8 *)arg0 + 0x1A48;
    r0 = *(u8 **)r4;
    r1 = r0[5];
    if (r1 == 0) {
        goto label_740824;
    }
    if (r1 != 1) {
        return;
    }
    func_0008438e8(arg0, 0, 0x80);
    if (*(s32 *)&r0 == 0) {
        return;
    }
    func_00082d1cc(arg0);
    return;

label_740824:
    r0[5] = 1;
    func_00082fe88(arg0, 0);
}
