/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_000328d70(s32, s32, s32);

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} S;

s32 isGridCellOccupied(u8 *r4, s32 r1, s32 r2, u32 *r5)
{
    u8 *r0;
    u32 r3;
    u32 ip;
    s32 r2b;
    u32 r0b;
    S *sp;

    r0 = *(u8 **)(r4 + 0x68);
    r3 = *(u16 *)(r0 + 0x68);
    if (r3 > (u32)r1)
    {
        ip = *(u16 *)(r0 + 0x6c);
        if (ip > (u32)r2)
        {
            r1 = r1 + r2 * r3;
            ip = *(u32 *)(r0 + 0x84);
            r1 = ip + (r1 << 3);
        }
        else
        {
            r1 = 0;
        }
    }
    else
    {
        r1 = 0;
    }

    r2b = 0;
    r0b = func_000328d70(r1, r2b, r3);

    r1 = *(u32 *)(r4 + 0x6c);
    r2b = r0b + r0b * 2;
    r0b = r2b + r0b * 8;
    sp = (S *)r5;
    r3 = sp->unk0;
    r2b = r1 + (r0b << 3);
    r2b = r2b + 0x20;
    r0b = r2b + (sp->unk4 << 3);
    r0b = r0b + (sp->unk8 << 2);
    r0b = *(u32 *)(r0b + 0x1c);

    if (r0b == r3)
    {
        return 0;
    }
    return 1;
}
