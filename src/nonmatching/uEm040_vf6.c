/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm040.h"

extern u32 DAT_007a2df0;

void uEm040_vf6(uEm040 *this)
{
    u32 off;
    uEnemy_vf6((uEnemy *)this);
    *(u32 *)((u8 *)this + 8) &= ~8u;
    off = DAT_007a2df0;
    *(u32 *)((u8 *)this + off) = (u32)((u8 *)this + 0x1a54);
    *(u32 *)((u8 *)this + off + 0x5c) = (u32)((u8 *)this + 0x1a54);
}
