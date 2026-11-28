/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0008438e8(void *, s32, s32);
extern void func_00082d1cc(void *);
extern void func_00082fe88(void *, s32);

void func_00690f28(void *arg0, void *arg1)
{
    u8 *r4;
    u8 *r0;

    r4 = (u8 *)arg0 + 0x1A48;
    r0 = *(u8 **)r4;
    if (r0[5] == 0) {
        r0[5] = 1;
        func_00082fe88(arg0, 0);
        return;
    }
    if (r0[5] != 1) {
        return;
    }
    if (func_0008438e8(arg0, 0, 0x40) == 0) {
        return;
    }
    func_00082d1cc(arg0);
}
