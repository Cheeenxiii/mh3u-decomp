/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMotionFrame */
#include "types.h"
#include "game/uPlayer.h"

extern void *func_0A39894(uPlayer *this, s32 arg);
extern s32 func_0A39DE0(uPlayer *this, u16 frame);
extern void func_08D5810(uPlayer *this, u16 frame, s16 value);

void func_00900968(uPlayer *this, s32 arg)
{
    if (func_0A39894(this, arg) == 0)
    {
        return;
    }

    if ((*(u8 **)((u8 *)this + 0xd5c))[0xe7d] != arg + 0x80)
    {
        return;
    }

    (*(u8 **)((u8 *)this + 0xd5c))[0xe7e] = 1;

    if (func_0A39DE0(this,
                     *(u16 *)(*(u8 **)((u8 *)this + 0xd5c) + 0xe00 + 0x78)) <
        *(s16 *)(*(u8 **)((u8 *)this + 0xd5c) + 0xe00 + 0x7a))
    {
        return;
    }

    func_08D5810(this,
                 *(u16 *)(*(u8 **)((u8 *)this + 0xd5c) + 0xe00 + 0x78),
                 (s16)-*(s16 *)(*(u8 **)((u8 *)this + 0xd5c) + 0xe00 + 0x7a));
}
