/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect014.h"

extern u8 DAT_001b1800[];
extern s32 *DAT_001b1804;
extern s32 FUN_00590c80(s32 param_1, s32 param_2);
extern void FUN_001b180c(s32 *param_1, s32 *param_2, u8 *param_3, s32 param_4);
extern void uEffectCore_vf6(uEffect014 *this);

/* name: updateEffectState */
void uEffect014_vf6(uEffect014 *this, s32 param_1, s32 param_2, s32 param_3)
{
    s32 *effect = *(s32 **)((u8 *)this + 0xa0);

    switch (*(u8 *)(DAT_001b1800 + effect[2]))
    {
    case 0:
    {
        s32 *var1 = (s32 *)effect[23];

        effect[5]++;
        *(u8 *)(*(u8 **)((u8 *)this + 0x160) + 0x8f) = 0;
        *(u32 *)((u8 *)*(void **)((u8 *)this + 0xa0) + 4) =
            *(u8 *)((u8 *)var1 + 0xd61);
        *(u32 *)((u8 *)*(void **)((u8 *)this + 0xa0) + 0x60) =
            *(u8 *)((u8 *)var1 + 0xe3b);

        if (*(s32 *)((u8 *)*(void **)((u8 *)this + 0xa0) + 8) == 0)
        {
            *(f32 *)((u8 *)*(void **)((u8 *)this + 0xa0) + 0x28) =
                (f32)(u32)(FUN_00590c80(*DAT_001b1804, 0) & 1);
        }
        break;
    }

    case 1:
    case 4:
    {
        s32 state;

        effect[5]++;
        state = *(s32 *)((u8 *)*(void **)((u8 *)this + 0xa0) + 8);

        if (state != 1)
        {
            if (state != 5)
            {
                (*(void (**)(void *))((u8 *)*(void **)this + 0x40))(this);
                break;
            }

            *(f32 *)((u8 *)*(void **)((u8 *)this + 0xa0) + 0x24) = 1.0f;
        }

        *(s32 *)((u8 *)*(void **)((u8 *)this + 0xa0) + 4) = 1;
        break;
    }

    case 2:
        (*(void (**)(void *))((u8 *)*(void **)this + 0x40))(this);
        break;

    case 3:
    case 5:
        FUN_001b180c((s32 *)this, effect, DAT_001b1800, param_3);
        break;
    }

    uEffectCore_vf6(this);
}
