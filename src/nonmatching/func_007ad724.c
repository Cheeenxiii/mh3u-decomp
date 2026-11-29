/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm025.h"

extern void FUN_00828828(uEm025 *this, s32 param_2, s32 param_3, s32 param_4);
extern u8 DAT_007ad7e0[];
extern s8 DAT_007ad7e4[];

/* name: updateBattleModeChange */
s32 func_007ad724(uEm025 *this, s32 param_2, s32 param_3, s32 param_4)
{
    u32 timer = *(u16 *)((u8 *)this + 0x1f12);
    u8 *flag = (u8 *)this + 0x1f14;
    u8 *status = (u8 *)this + 0x1e94;
    u8 *show = (u8 *)this + 0x1ee0;

    if (*(f32 *)((u8 *)this + 0x27c) < (f32)timer)
    {
        *(u16 *)((u8 *)this + 0x1f12) = 0;
        *flag = 0;
    }
    else if (*flag == 0 && timer == 0)
    {
        FUN_00828828(this, param_2, param_3, param_4);
        *show = 0;
        *status = 0;
    }
    else
    {
        FUN_00828828(this, param_2, *flag, timer);
        *status = *flag;
        *show = 1;
    }

    {
        u8 *parent = *(u8 **)(DAT_007ad7e0 + (u32)this);

        *(u16 *)((u8 *)this + 0x1f12) = 0;
        *flag = 0;
        parent[0xde] = 0;
        DAT_007ad7e4[(u32)this] = 0;
        return DAT_007ad7e4[(u32)this - 1];
    }
}
