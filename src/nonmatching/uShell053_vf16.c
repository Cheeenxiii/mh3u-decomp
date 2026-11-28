/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *lbl_9F5578;
extern void func_166C10(u32 *, u32);

void uShell053_vf16(u8 *p)
{
    u32 v;
    u32 *q;

    v = *(u32 *)(p + 4);
    if (((v & 0x2000) >> 0xd) == 0)
    {
        u32 t = v & 7;
        if (t != 2 && t != 1)
        {
            return;
        }
    }
    v = (v & ~7) | 3;
    *(u32 *)(p + 4) = v;
    q = lbl_9F5578;
    func_166C10((u32 *)*q, *(u32 *)(p + 0x42c));
    func_166C10((u32 *)*q, *(u32 *)(p + 0x430));
}
