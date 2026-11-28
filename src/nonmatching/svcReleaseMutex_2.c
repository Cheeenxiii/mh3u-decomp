/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0x109f60(void);
extern s32 func_0x106fa8(void *a, void *b);
extern void func_0x109dec(void);
extern void func_0x1096cc(void);

void svcReleaseMutex_2(void *a, void *b)
{
    s32 r;
    u32 v;

    func_0x109f60();
    r = func_0x106fa8(a, b);
    func_0x109dec();
    v = *(u32 *)0x0;
    __asm { svc #0x14 }
    if ((v >> 31) & 1)
        func_0x1096cc();
    (void)r;
}
