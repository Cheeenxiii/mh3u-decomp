/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *g_0063c8e8;
extern void *g_0063c930;

extern void *func_009c06c4(void *, int);
extern void *init_009c0640(void);
extern void func_009bf520(void *, void *, void *, void *, float);
extern void insertNode_005a16fc(void *, int, void *, long long);

void func_0063c87c(int a, void *b, void *c, void *d, float e)
{
    void *p;
    void *q;

    p = func_009c06c4(g_0063c8e8, 0x10);
    if (p == 0) {
        q = 0;
    } else {
        q = init_009c0640();
        func_009bf520(q, b, c, d, e);
        insertNode_005a16fc(g_0063c930, 0xb, q, 0LL);
    }
}
