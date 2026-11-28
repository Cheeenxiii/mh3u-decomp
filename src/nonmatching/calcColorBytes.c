/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a11a98_helper1(void *dst, void *src);
extern void func_00a11a98_helper2(void *dst, void *src);

void calcColorBytes(u8 *r4, u8 *r1, f32 s0, f32 s1)
{
    f32 sp0;
    f32 sp48[4];
    f32 s17;
    f32 s16;
    f32 s3;
    u32 r0;
    u32 r1v;
    u32 r2v;
    f32 s2;
    f32 s4;
    f32 s0v;

    s17 = s0;
    s16 = s1;

    sp0 = 0.0f;
    func_00a11a98_helper1(&sp0, r1 + 0x128);
    func_00a11a98_helper2(sp48, &sp0);

    s0v = 0.0f;
    s2 = 0.0f;
    r0 = 0x4f000000;

    s3 = sp48[0];
    if (s3 < s0v) {
        sp48[0] = s0v;
    } else {
        r1v = *(u32 *)&s3;
        if (r1v > r0) {
            sp48[0] = s2;
        }
    }

    s3 = sp48[1];
    if (s3 < s0v) {
        sp48[1] = s0v;
    } else {
        r1v = *(u32 *)&s3;
        if (r1v > r0) {
            sp48[1] = s2;
        }
    }

    s3 = sp48[2];
    if (s3 < s0v) {
        sp48[2] = s0v;
    } else {
        r1v = *(u32 *)&s3;
        if (r1v > r0) {
            sp48[2] = s2;
        }
    }

    s3 = sp48[3];
    if (s3 < s0v) {
        sp48[3] = s0v;
    } else {
        r1v = *(u32 *)&s3;
        if (r1v > r0) {
            sp48[3] = s2;
        }
    }

    s4 = sp48[3];
    s3 = s4 * s17;
    s0v = sp48[0];
    s2 = sp48[2];
    s4 = sp48[1];

    r0 = (u32)s0v;
    r2v = (u32)s2;
    r1v = (u32)s4;

    r4[0] = (u8)r0;
    r4[1] = (u8)r1v;
    r4[2] = (u8)r2v;
    r4[3] = (u8)(u32)s3;
}
