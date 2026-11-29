/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleStateTransition */
#include "types.h"

extern u32 DAT_006103d4;
extern s8 FUN_008940d0(u32, u8);
extern void FUN_005dba9c(s32, u8 *, u32 *, s32);
extern void FUN_00609a0c(s32, u8 *);

void func_006102e8(s32 param_1, u8 *param_2, s8 *param_3)
{
    u32 *puVar2;
    s8 cVar1;
    u8 uVar3;

    puVar2 = 0;
    uVar3 = *param_3;
    if (uVar3 <= 0x13)
    {
        if (uVar3 >= 7)
        {
            puVar2 = (u32 *)(*(u32 *)(*(u32 *)(param_2 + 0x3c) + 0xd5c) + 0x3b0);
        }
        else if (uVar3 != 0)
        {
            cVar1 = FUN_008940d0(DAT_006103d4, uVar3);
            if ((u32)cVar1 < 6)
            {
                puVar2 = (u32 *)(*(u32 *)(*(u32 *)(param_2 + 0x3c) + 0xd5c) + cVar1 * 0x10 + 0x2f0);
            }
        }
    }
    if (puVar2 != 0)
    {
        FUN_005dba9c(param_1, param_2, puVar2, 1);
    }
    FUN_00609a0c(param_1, param_2);
    if ((s16)*(u16 *)(param_2 + 0xc) >= (s16)*(u16 *)(param_2 + 0xe))
    {
        *(u16 *)(param_2 + 0xc) = 0;
    }
    return;
}
