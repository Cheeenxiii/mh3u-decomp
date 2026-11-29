/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDCockpitAxe.h"

extern s32 FUN_00535864(uIDCockpitAxe *this);
extern s32 FUN_001f2890(uIDCockpitAxe *this);
extern void FUN_002f9504(uIDCockpitAxe *this);
extern s32 FUN_008959c0(void *arg0, s8 arg1);
extern s32 FUN_008ccae0(s32 arg0, s32 arg1);
extern s32 FUN_0058e1e0(void *arg0, s32 arg1);

extern u32 *DAT_002f93e0;
extern void **DAT_002f93e4;
extern void **DAT_002f93e8;
extern void **DAT_002f93ec;

/* name: updateAxe */
void uIDCockpitAxe_vf59(uIDCockpitAxe *this)
{
    u32 state;
    s32 result;
    s32 noFlag2;
    s32 flag;
    void *object;

    if (FUN_00535864(this) != 0)
    {
        (**(void (**)(uIDCockpitAxe *))((u8 *)*(void **)this + 0xd8))(this);
        return;
    }

    if (((*(u32 *)((u8 *)this + 4) >> 16) & 0x3ff) == 1)
    {
        if (FUN_001f2890(this) == 0)
        {
            *(u32 *)((u8 *)this + 4) |= 0x4000;
        }
        else
        {
            *(u32 *)((u8 *)this + 4) &= ~0x4000;
        }
    }

    FUN_002f9504(this);

    state = *DAT_002f93e0;
    noFlag2 = (state & 2) == 0;
    flag = FUN_008959c0(*DAT_002f93ec,
                        *(s8 *)((u8 *)*DAT_002f93e8 + 0x2b));
    if (flag != 0)
    {
        flag = FUN_008ccae0(flag, 0xb);
    }

    result = FUN_0058e1e0(*DAT_002f93e8, 1);
    if (result == 0)
    {
        if (noFlag2)
        {
            return;
        }

        object = *(void **)((u8 *)*DAT_002f93e4 + 0x36c);
        if (flag != 0)
        {
            if (object == 0)
            {
                return;
            }
            if ((*(u32 *)((u8 *)object + 0x200) & 1) == 0)
            {
                *(u32 *)((u8 *)this + 4) |= 0x4000;
                return;
            }
        }

        if (object == 0)
        {
            return;
        }
        if ((*(u32 *)((u8 *)object + 0x200) & 1) != 0)
        {
            return;
        }
        *(u32 *)((u8 *)this + 4) &= ~0x4000;
    }
    else
    {
        *(u32 *)((u8 *)this + 4) &= ~0x4000;
    }
}
