/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initCollision */
#include "types.h"

extern void cBVHCollision_initBVH(void *);
extern void func_002cc2e4(void *, void *);

void cBVHCollision_init(void *self, void *a, void *b, void *c)
{
    u8 *s;
    u32 zero;

    cBVHCollision_initBVH(self);
    s = (u8 *)self;
    zero = 0;
    *(u32 *)(s + 0xe4) = zero;
    *(u8 *)(s + 0x74) = (u8)zero;
    *(void **)(s + 0x78) = b;
    *(u32 *)(s + 0x18) = *(u32 *)((u8 *)a + 0);
    *(u32 *)(s + 0x1c) = *(u32 *)((u8 *)a + 4);
    *(u32 *)(s + 0x20) = *(u32 *)((u8 *)a + 8);
    *(f32 *)(s + 0x24) = 0.0f;
    *(u32 *)(s + 0x28) = *(u32 *)((u8 *)a + 0x10);
    *(u32 *)(s + 0x2c) = *(u32 *)((u8 *)a + 0x14);
    *(u32 *)(s + 0x30) = *(u32 *)((u8 *)a + 0x18);
    *(f32 *)(s + 0x34) = 0.0f;
    func_002cc2e4(self, c);
}
