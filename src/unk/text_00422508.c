#include "types.h"

extern int func_00422c28(void *a, void *b, int c, int d);
extern void *createNode_004245b0(void *a, int b);

/* name: updateSomething */
void func_00422508(void *r4, float s0)
{
    int r0;
    void *p;
    float s16 = s0;

    r0 = func_00422c28(r4, (char *)r4 + 4, 3, 0);
    if (r0 != 0) {
        p = *(void **)((char *)r4 + 4);
        *(float *)((char *)p + 0x14) = s16;
    }
    r0 = *(int *)((char *)r4 + 8);
    if (!(r0 & 0x10)) {
        p = *(void **)((char *)r4 + 4);
        r0 = *(int *)p;
        r0 = (r0 & 0xff);
        p = createNode_004245b0(r4, r0);
        if (p != 0) {
            void *q = *(void **)((char *)r4 + 4);
            *(int *)((char *)p + 0x14) = *(int *)((char *)q + 0x14);
            r0 = *(int *)((char *)r4 + 0x5c);
            if (r0 != 0) {
                *(int *)((char *)p + 0xc) = r0;
            }
            *(void **)((char *)r4 + 0x5c) = p;
        }
    }
}
