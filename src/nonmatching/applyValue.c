/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void applyValue(void *arg)
{
    u8 *p = arg;
    u32 *r5;
    u32 *r6;
    u32 *r0;
    void (*fn)(u32 *, u32 *);

    *(f32 *)(p + 0x48) = *(f32 *)(p + 0x48);
    p[0x10] = 1;
    if (p[0x11] != 0) {
        r5 = *(u32 **)(p + 0x1c);
        r6 = *(u32 **)(p + 0x18);
        lock_0010b740((u8 *)r5 + 4);
        r0 = (u32 *)*r5;
        fn = (void (*)(u32 *, u32 *))*(u32 *)((u8 *)r0 + 0x14);
        fn(r5, r6);
        signal((u8 *)r5 + 4);
        p[0x10] = 0;
    }
}
