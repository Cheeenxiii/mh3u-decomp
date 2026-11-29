/* Not matching yet: equivalent code, a few instructions differ. */
/* name: cleanupShells */
#include "game/uShell014.h"

void uShell014_vf16(uShell014 *this)
{
    u32 *pObj;
    u32 flags;
    u32 state;

    pObj = *(u32 **)((char *)this + 0x450);
    if (pObj != 0)
    {
        state = pObj[1] & 7;
        if (state == 2 || state == 1)
        {
            if (state == 2 || state == 1)
            {
                (*(void (**)(void))(*pObj + 0x40))();
                *(u32 *)((char *)this + 0x454) = 0;
            }
        }
        else
        {
            *(u32 *)((char *)this + 0x454) = 0;
        }
    }

    pObj = *(u32 **)((char *)this + 0x45C);
    if (pObj != 0)
    {
        state = pObj[1] & 7;
        if (state == 2 || state == 1)
        {
            if (state == 2 || state == 1)
            {
                (*(void (**)(void))(*pObj + 0x40))();
                *(u32 *)((char *)this + 0x45C) = 0;
            }
        }
        else
        {
            *(u32 *)((char *)this + 0x45C) = 0;
        }
    }

    flags = *(u32 *)((char *)this + 0x4);
    if ((flags & 0x2000) == 0)
    {
        state = flags & 7;
        if (state == 2 || state == 1)
        {
            flags = (flags & ~7) | 3;
            *(u32 *)((char *)this + 0x4) = flags;
        }
    }
}
