/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_1C4;
extern void func_166c10();

void uShell054_vf16(u8 *arg0)
{
    u8 *r6;
    u8 *r5;
    u32 v;

    r6 = arg0 + 0x44c;
    r5 = arg0 + 0x450;

    func_166c10(lbl_1C4, *(u32 *)r6);
    func_166c10(lbl_1C4, *(u32 *)r5);

    *(u32 *)r6 = 0xFFFFFFFF;
    *(u32 *)r5 = 0xFFFFFFFF;

    v = *(u32 *)(arg0 + 4);
    if ((v & 0x2000) != 0)
        return;
    if ((v & 7) == 2 || (v & 7) == 1)
    {
        v = (v & ~7) | 3;
        *(u32 *)(arg0 + 4) = v;
    }
}
