/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001dcd80_helper(void);

void func_001dcd80(void *a0, void *a1, s32 a2)
{
    void *r4;
    void *r5;
    s32 r6;
    void *r1;
    void *r0;
    void (*fn)(void *);
    f32 f;

    r4 = a0;
    r5 = a1;
    r6 = a2;

    r1 = *(void **)((u8 *)r4 + 0xc0);
    *(s32 *)r1 = 1;

    r1 = *(void **)((u8 *)r4 + 0xa0);
    *(s32 *)((u8 *)r1 + 0xc) = 0x2b;

    r0 = *(void **)r5;
    fn = *(void (**)(void *))((u8 *)r0 + 0x84);
    r0 = r5;
    fn(r0);

    r1 = *(void **)((u8 *)r4 + 0xa0);
    f = 0.0f;
    *(s32 *)((u8 *)r1 + 0x60) = (s32)r0;

    r0 = *(void **)((u8 *)r4 + 0xa0);
    *(s32 *)((u8 *)r0 + 8) = r6;

    r0 = *(void **)((u8 *)r4 + 0xa0);
    *(void **)((u8 *)r0 + 0x5c) = r5;

    r0 = *(void **)((u8 *)r4 + 0xa0);
    *(f32 *)((u8 *)r0 + 0x24) = f;

    func_001dcd80_helper();
}
