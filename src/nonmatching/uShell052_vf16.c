/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_166c10;
extern u32 lbl_166c10_2;

void uShell052_vf16(void *self)
{
    u32 *p;
    u32 v;
    u32 *base;

    p = (u32 *)((u8 *)self + 4);
    v = *p;
    if (((v & 0x2000) >> 0xd) != 0)
        return;
    if ((v & 7) != 2 && (v & 7) != 1)
        return;
    *p = (v & ~7) | 3;
    base = (u32 *)&lbl_166c10;
    lbl_166c10_2 = *base;
    lbl_166c10_2 = *(u32 *)((u8 *)self + 0x46c);
    lbl_166c10_2 = *base;
    lbl_166c10_2 = *(u32 *)((u8 *)self + 0x470);
    lbl_166c10_2 = *base;
}
