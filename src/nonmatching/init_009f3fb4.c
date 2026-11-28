/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_0086f18c(void);
extern u32 g_009f3fb4_a;
extern void *g_009f3fb4_b;

void init_009f3fb4(void)
{
    u8 *obj;
    u8 *p;
    u32 *g1;
    void **g2;
    u32 v;
    u32 w;

    obj = (u8 *)func_0086f18c();
    *(u32 *)obj = 0; /* placeholder vtable */
    p = obj + 0x430;
    *(float *)(p + 0xc) = 0.0f;
    *(u32 *)(obj + 0x430) = 0;
    *(u8 **)(obj + 0x45c) = p;
    *(u32 *)(obj + 0x434) = 0;
    *(u32 *)(obj + 0x438) = 0;
    *(u32 *)(obj + 0x43c) = 0;
    *(u32 *)(obj + 0x440) = 0;
    *(u32 *)(obj + 0x444) = 0;
    *(u32 *)(obj + 0x448) = 0;
    *(u32 *)(obj + 0x44c) = 0;
    *(u32 *)(obj + 0x450) = 0;
    *(u32 *)(obj + 0x454) = 0;
    *(u16 *)(p + 0x26) = 0;

    g1 = &g_009f3fb4_a;
    (*g1)++;
    g2 = (void **)g_009f3fb4_b;
    v = *(u32 *)((u8 *)g2 + 0x420);
    *(u32 *)(obj + 0x424) = v;
    w = *(u32 *)((u8 *)g2 + 0x4a8);
    *(u32 *)(obj + 0x428) = w;
}
