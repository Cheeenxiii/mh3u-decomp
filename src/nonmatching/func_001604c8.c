/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001d61ac(void *a, void *b);
extern void *func_001d6148(void);
extern void setState_001d5db4(void *dst, void *src);
extern void insertNode_005a16fc(void *a, u32 b, void *c, u32 d, u32 e);

void func_001604c8(void *arg0, void *arg1)
{
    void *p;
    void *q;
    void *zero;

    func_001d61ac(&p, (void *)0x10);
    if (p == 0) {
        q = 0;
    } else {
        q = func_001d6148();
        setState_001d5db4(q, arg1);
    }
    zero = 0;
    insertNode_005a16fc(*(void **)zero, 0xd, q, 0, 0);
}
