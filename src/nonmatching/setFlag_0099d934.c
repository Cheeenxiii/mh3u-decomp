/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xB8];
    u32 field_b8;
} Struct_0099d934;

void setFlag_0099d934(s32 r1, s32 r2)
{
    u32 *base;
    Struct_0099d934 *p;
    u32 bit;
    s32 idx;

    if (r1 < 0)
        return;

    if (r2 != 0)
    {
        base = *(u32 **)0x00000000;
        idx = r1 / 32;
        p = (Struct_0099d934 *)((u8 *)base + 0x14 + idx * 4);
        bit = 1u << (r1 % 32);
        p->field_b8 |= bit;
    }
    else
    {
        base = *(u32 **)0x00000000;
        idx = r1 / 32;
        p = (Struct_0099d934 *)((u8 *)base + 0x14 + idx * 4);
        bit = 1u << (r1 % 32);
        p->field_b8 &= ~bit;
    }
}
