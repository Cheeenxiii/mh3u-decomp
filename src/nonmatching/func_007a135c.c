/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_082d684(void);

void func_007a135c(void *arg0)
{
    u8 *r4;
    u32 r1;
    f32 s1;
    f32 s2;
    f32 s3;

    r4 = (u8 *)arg0 + 0x1800;
    r4 = r4 + 0x248;
    r1 = *(u32 *)r4;
    r1 = r1 + 0x100;
    r1 = *(u16 *)(r1 + 0x40);
    if ((r1 & 6) == 0) {
        return;
    }
    func_082d684();
    r1 = *(u32 *)r4;
    s3 = 1.0f;
    s2 = *(f32 *)(r1 + 0x3c);
    s1 = *(f32 *)(r1 + 0x124);
    s1 = s1 + s3;
    if (s1 > s2) {
        *(f32 *)(r1 + 0x3c) = s1;
    }
}
