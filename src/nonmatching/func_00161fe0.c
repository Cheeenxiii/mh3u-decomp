/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001c0ff8(u32, u32);
extern void func_001c0f80(void *);
extern void func_001c0e54(void *, void *, void *);
extern void insertNode_005a16fc(void *, u32, void *);

extern void **g_00162060;
extern void **g_00162078;

void func_00161fe0(void *a, void *b, void *c)
{
    void *r4 = b;
    void *r6 = c;
    unsigned char r0 = *(unsigned char *)((char *)*(void **)((char *)b + 0xd5c) + 0x54);
    unsigned char r1 = *(unsigned char *)((char *)*g_00162060 + 0xee);

    if (r0 == r1) {
        void *r5;
        void *p = func_001c0ff8(0xd8, 0x10);
        if (p == 0) {
            r5 = 0;
        } else {
            func_001c0f80(p);
            r5 = p;
            func_001c0e54(r5, r4, r6);
            {
                u32 z0 = 0;
                u32 z1 = 0;
                /* strd to stack */
                (void)z0; (void)z1;
            }
            insertNode_005a16fc(*g_00162078, 0xd, r5);
        }
    }
}
