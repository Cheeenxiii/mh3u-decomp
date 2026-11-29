/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

extern s32 FUN_008f2bf0(uPlayer *this, u32 jointNo, s32 flag);
extern s32 FUN_00a398d4(uPlayer *this);

/* name: updateLightReceiver */
void uPlayer_updateLightReceiver(uPlayer *this, u32 min, u32 max, u32 jointA, u32 jointB)
{
    s32 value;

    if (FUN_008f2bf0(this, jointA, -1) != 0 &&
        FUN_00a398d4(this) != 0)
    {
        if (FUN_008f2bf0(this, jointB, -1) != 0)
        {
            *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) =
                *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) + 0x400;
        }
        else
        {
            value = *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C);

            if ((s16)value < 0)
            {
                if ((u32)value >= 0xFD00)
                {
                    *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) = 0;
                }
                else
                {
                    value += 0x300;
                    *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) = value;
                }
            }
            else
            {
                if ((u32)value < 0x300)
                {
                    *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) = 0;
                }
                else
                {
                    value -= 0x300;
                    *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) = value;
                }
            }
        }
    }
    else
    {
        *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) =
            *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) - 0x400;
    }

    value = *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C);

    if ((s16)value < 0)
    {
        if ((u16)value <= min)
        {
            *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) = min;
        }
    }
    else if ((u16)value >= max)
    {
        *(s32 *)((u8 *)*(u32 *)((u8 *)this + 0xD5C) + 0x17C) = max;
    }
}
