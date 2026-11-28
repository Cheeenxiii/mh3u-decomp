/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 func_0083cbf4(u8 *);
extern void func_0082d1cc(void *);
extern void func_0082fe88(void *, s32, s32, s32);

void func_006f80b8(void *arg0)
{
    u8 *r0;
    u8 r2;

    r0 = *(u8 **)((u8 *)arg0 + 0x1a48);
    r2 = r0[0xe0];
    switch (r2) {
    case 0:
        r2 = r0[5];
        if (r2 == 0) {
            goto lbl_9c;
        }
        if (r2 != 1) {
            goto lbl_44;
        }
        if (func_0083cbf4(arg0) != 0) {
            return;
        }
        return;
    case 1:
        r2 = r0[5];
        if (r2 == 0) {
            goto lbl_74;
        }
        if (r2 != 1) {
            goto lbl_44;
        }
        if (func_0083cbf4(arg0) != 0) {
            return;
        }
        return;
    case 2:
        r2 = r0[5];
        if (r2 == 0) {
            goto lbl_9c;
        }
        if (r2 != 1) {
            goto lbl_44;
        }
        if (func_0083cbf4(arg0) == 0) {
            goto lbl_44;
        }
        func_0082d1cc(arg0);
        return;
    default:
        goto lbl_44;
    }

lbl_74:
    r0[5] = 1;
    func_0082fe88(arg0, 0, 4, 0);
    return;

lbl_9c:
    r0[5] = 1;
    func_0082fe88(arg0, 0, 4, 0);
    return;

lbl_44:
    return;
}
