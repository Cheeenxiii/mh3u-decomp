/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_ac96d0(void *);
extern void func_93a588(void *);
extern void func_10d8d0(void *);
extern void func_87100c(void *, void *);
#define g_const_0029edb0 ((u32)0x0029EDB0)

/* name: addEntry */
s32 func_0029ed54(void *a0, u32 a1, void *a2, u32 a3, float a4)
{
    void *r4;
    void *r5;
    u32 tmp;

    r4 = func_ac96d0((u8 *)a0 + 0x14);
    if (r4 == 0) {
        return 0;
    }
    r5 = (u8 *)r4 + 4;
    if (*(u32 *)r5 != *(u32 *)a2) {
        func_93a588(r5);
        tmp = *(u32 *)a2;
        *(u32 *)r5 = tmp;
        if (tmp != 0) {
            func_10d8d0((void *)tmp);
        }
    }
    *(u32 *)((u8 *)r4 + 8) = a1;
    *(u32 *)((u8 *)r4 + 12) = a3;
    *(float *)((u8 *)r4 + 0x10) = a4;
    *(u32 *)((u8 *)r4 + 0x14) = g_const_0029edb0;
    func_87100c((u8 *)a0 + 0x1400 + 0x128, r4);
    return 1;
}
