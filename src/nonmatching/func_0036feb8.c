/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetState */
#include "game/uIDCommonPauch.h"

extern void setFlags_00535d70(uIDCommonPauch *this, s32 a2, s32 a3);
extern void func_00535fa8(uIDCommonPauch *this, s32 a2, s32 a3);
extern void uIDCommonPauch_releaseItems(uIDCommonPauch *this, s32 a2);
extern void func_005285a0(u32 a1, s32 a2);
extern u32 *g_unk_0036ffe4;

void func_0036feb8(uIDCommonPauch *this)
{
    s32 i;
    u32 *ptr;
    u32 val;
    u32 masked;

    setFlags_00535d70(this, *(s32 *)((u8 *)this + 0x48C), 0);
    setFlags_00535d70(this, *(s32 *)((u8 *)this + 0x49C), 1);
    setFlags_00535d70(this, *(s32 *)((u8 *)this + 0x4C0), 0);
    setFlags_00535d70(this, *(s32 *)((u8 *)this + 0x4C4), 0);
    func_00535fa8(this, 0x1DC, 0);
    setFlags_00535d70(this, *(s32 *)((u8 *)this + 0x4D0), 0);

    for (i = 0; i < 2; i++)
    {
        ptr = (u32 *)((u8 *)this + i * 4 + 0x5A8);
        setFlags_00535d70(this, *ptr, 0);
    }

    for (i = 0; i < 3; i++)
    {
        ptr = (u32 *)((u8 *)this + i * 4 + 0x5B0);
        val = *ptr;
        if (val != 0)
        {
            masked = *(u32 *)(val + 4) & 7;
            if (masked == 2 || masked == 1)
            {
                *(u32 *)(val + 4) &= ~0x4000;
            }
            else
            {
                *ptr = 0;
            }
        }
    }

    for (i = 0; i < 8; i++)
    {
        ptr = (u32 *)((u8 *)this + i * 4 + 0x5BC);
        val = *ptr;
        if (val != 0)
        {
            masked = *(u32 *)(val + 4) & 7;
            if (masked == 2 || masked == 1)
            {
                *(u32 *)(val + 4) &= ~0x4000;
            }
            else
            {
                *ptr = 0;
            }
        }
    }

    uIDCommonPauch_releaseItems(this, 0);
    func_005285a0(*g_unk_0036ffe4, 0);
    *(u32 *)((u8 *)this + 0x15C) = 0x14000;
}
