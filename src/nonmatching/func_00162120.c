/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001c32e8(u32, u32);
extern void init_001c3288(void *);
extern void startAction(void *, void *, void *, u32);
extern void insertNode_005a16fc(void *, u32, void *, u64);

extern u8 *g_00162120_a;
extern u8 *g_00162120_b;

void func_00162120(void *a, void *b, u32 c, u32 d)
{
    u8 *g = g_00162120_a;
    u8 val = g[0xee];
    u32 r4 = d;
    void *r6 = b;
    void *r7 = (void *)c;
    if (val == r4) {
        void *r5;
        void *p = func_001c32e8(0xc0, 0x10);
        if (p == 0) {
            r5 = 0;
        } else {
            init_001c3288(p);
            r5 = p;
            startAction(r5, r6, r7, r4);
        }
        {
            u64 zero = 0;
            insertNode_005a16fc(g_00162120_b, 0xd, r5, zero);
        }
    }
}
