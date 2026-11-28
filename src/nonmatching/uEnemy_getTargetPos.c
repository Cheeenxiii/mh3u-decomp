/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 lbl_00199d50;

void uEnemy_getTargetPos(u8 *r0, s32 r1, u8 *r2)
{
    u8 *p;
    u8 idx;

    if (r2 == 0) {
        return;
    }
    idx = *(u8 *)(r0 + 0x210 + r1);
    if (idx == 0xff) {
        p = r0 + 0xe0;
    } else {
        p = (u8 *)(r0 + 0x20c) + (idx * 8 - idx) * 3 * 8;
        if (p == 0) {
            p = r0 + 0xe0;
        } else {
            p = p + 0x38;
        }
    }
    {
        f32 s1 = ((f32 *)p)[0];
        f32 s2 = ((f32 *)p)[1];
        f32 s3 = ((f32 *)p)[2];
        ((f32 *)r2)[3] = lbl_00199d50;
        ((f32 *)r2)[0] = s1;
        ((f32 *)r2)[1] = s2;
        ((f32 *)r2)[2] = s3;
    }
}
