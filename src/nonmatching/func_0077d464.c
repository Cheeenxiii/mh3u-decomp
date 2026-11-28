/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000858ce4(void *);
extern void func_00010560c(void *, s32);

typedef struct {
    u8 pad0[0x1000];
    u8 pad1[0xeb0];
} Big;

void func_0077d464(void)
{
    u8 *r0;
    u8 *r4;
    u8 *r5;
    u32 r1;

    func_000858ce4(&r0);
    r1 = 0x00000000;
    *(u32 *)r0 = r1;
    r0 += 0x1000;
    r0 += 0xeb0;
    r1 = 0x100;
    *(f32 *)(r0 + 0xc) = 0.0f;
    r0 -= 0x40;
    r4 = r0 - 0x1000;
    *(f32 *)(r0 + 0x5c) = 0.0f;
    r5 = r0 + 0x190;
    *(u32 *)(r0 + 0x1c0) = 0;
    r4 = r4 - 0xe70;
    r0 = r0 + 0xb8;
    func_00010560c(r0, r1);
    *(u32 *)(r5 + 0x28) = 0;
    r5 += 0x2c;
    *(u32 *)r5 = 0;
    *(u32 *)(r5 + 8) = 0xffffffff;
}
