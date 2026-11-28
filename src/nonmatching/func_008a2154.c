/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_025b85c(void *a0, void *a1, u64 a2, u32 a3, u32 a4);

/* name: initSomething */
void func_008a2154(void *a0, void *a1, u32 a2, u32 a3, u32 a4, u32 a5, u64 a6, u32 a7, u32 a8)
{
    void **vt;
    func_025b85c(a0, (void *)a4, a6, a7, a8);
    *(u32 *)((u8 *)a0 + 0x1d0) = 0;
    *(u32 *)((u8 *)a0 + 0x1c4) = ~0u;
    *(u32 *)((u8 *)a0 + 0x1c8) = a2;
    *(u32 *)((u8 *)a0 + 0x1cc) = a3;
    *((u8 *)a0 + 0x1bb) = 0;
    vt = *(void ***)a0;
    ((void (*)(void *, void *))vt[0x6c / 4])(a0, a1);
    {
        u32 v = *(u32 *)((u8 *)a0 + 0x114);
        v &= ~0x0f000000u;
        v |= 0x06000000u;
        *(u32 *)((u8 *)a0 + 0x114) = v;
    }
}
