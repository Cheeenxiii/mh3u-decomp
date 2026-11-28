/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00868748();
extern void func_0005ab614();
extern void *func_00105828();

void func_0086ba9c(void *r0, u32 r1)
{
    u32 *p;

    *(u32 *)r0 = r1;
    func_00868748();
    p = (u32 *)((u8 *)r0 + 0x19c);
    if (*p != 0) {
        svc(0x23);
        *p = 0;
    }
    func_0005ab614((u8 *)r0 + 4);
    {
        void *q = func_00105828();
        void *v = *(void **)q;
        void (*f)(void *, void *) = *(void (**)(void *, void *))((u8 *)v + 0x2c);
        f((u8 *)r0 + 4, (u8 *)r0 + 4);
    }
}
