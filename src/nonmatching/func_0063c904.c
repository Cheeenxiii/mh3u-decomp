/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_0009c44b0(u32 size, u32 align);
extern void *func_0009c4328(void);
extern void func_0009c1d30(void *dst, void *src, u32 size);
extern void func_0005a16fc(void *a, u32 b, void *c);

void func_0063c904(void *arg0, void *arg1, u32 arg2)
{
    void *p;
    void *q;
    u32 zero;
    u32 zero2;

    p = func_0009c44b0(0x620, 0x10);
    if (p == 0) {
        q = 0;
    } else {
        q = func_0009c4328();
        func_0009c1d30(q, arg1, arg2);
    }
    zero = 0;
    zero2 = zero;
    func_0005a16fc(*(void **)zero, 0xb, q);
    (void)zero2;
}
