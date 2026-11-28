/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00434920(void)
{
    u32 buf[2];
    u32 *p;
    void (*fn)(u32 *);

    p = *(u32 **)0;
    p = (u32 *)((u8 *)p + 0x100);
    buf[0] = *(u16 *)p;
    buf[1] = *(u16 *)((u8 *)p + 2);
    fn = *(void (**)(u32 *))(*(u32 *)0 + 0x144);
    fn(buf);
}
