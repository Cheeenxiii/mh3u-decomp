/* Not matching yet: equivalent code, a few instructions differ. */
/* name: drawBillboard */
#include "game/uPlayer.h"
#include "types.h"

extern u32 DAT_002d0b98;
extern u32 DAT_002d0b9c;
extern u32 DAT_002d0ba0;
extern u32 *DAT_002d0ba4;

extern u32 func_00a396d8(uPlayer *this);
extern s32 func_002d2078(void *param);
extern s32 func_008b12f4(uPlayer *this, s32 arg);
extern void func_008890f0(void *a1, u32 a2, s32 a3, u32 a4, u32 a5, void *a6, void *a7, s32 a8);

void uPlayer_draw(uPlayer *this, void *param_2)
{
    u8 bVar1;
    s32 iVar3;
    u32 uVar4;
    u32 local_40;
    u32 local_3c;
    u32 local_38;
    u16 local_34;
    u16 local_32;
    u32 local_30;
    u32 local_2c;
    u8 local_28;
    u8 local_27;
    u16 local_26;
    u16 local_24;
    void *auStack_20[2];

    if (func_00a396d8(this))
    {
        iVar3 = this->base.mBillboard;
        if (iVar3 != 0)
        {
            local_40 = DAT_002d0b98;
            local_3c = DAT_002d0b9c;
            local_38 = DAT_002d0ba0;
            local_28 = 0;
            local_34 = 0xFFFF;
            local_27 = 0;
            local_32 = 0;
            local_30 = 0;
            local_2c = 0;
            local_26 = 0xFFFF;
            local_24 = 0;

            bVar1 = *(u8 *)(iVar3 + 0x3C);
            iVar3 = func_002d2078(param_2);
            if (iVar3 == 0)
            {
                local_2c = 1;
                uVar4 = 0x11;
            }
            else
            {
                local_2c = 2;
                uVar4 = 0x43;
            }
            iVar3 = func_008b12f4(this, 2);
            func_008890f0(auStack_20, *DAT_002d0ba4, iVar3, uVar4, bVar1, param_2, &local_40, 0);
        }
    }
}
