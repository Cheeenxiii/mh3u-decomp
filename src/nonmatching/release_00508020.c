/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: freeSomething */
void release_00508020(void *arg0)
{
    u8 *r4;
    u32 *r6;
    u32 *r0;

    r4 = (u8 *)arg0 + 0x6c;
    if (*(u8 *)((u8 *)arg0 + 0x70) == 0)
    {
        func_010959c();
    }
    r0 = *(u32 **)r4;
    if (r0 != 0)
    {
        svc_23();
        *(u32 *)r4 = 0;
    }
    r4 -= 0x34;
    func_0105ecc(r4);
    r6 = (u32 *)(r4 + 0x14);
    if (*r6 != 0)
    {
        svc_23();
        *r6 = 0;
    }
    r4 -= 8;
    if (*(u32 *)r4 != 0)
    {
        svc_23();
        *(u32 *)r4 = 0;
    }
    r4 -= 4;
    if (*(u32 *)r4 != 0)
    {
        svc_23();
        *(u32 *)r4 = 0;
    }
    func_0105ecc(r4 - 0x2c);
}
