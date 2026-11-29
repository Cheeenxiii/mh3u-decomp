/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayerPreview.h"

u32 uPlayerPreview_setUnitParam(uPlayerPreview *this, s16 *param_2, s32 param_3)
{
    u32 uVar3;
    u32 uVar4;
    u32 uVar2;
    u16 *puVar1;

    if (param_3 == 0 && *param_2 != -1) {
        uVar3 = 0;
        uVar4 = 1;
    } else {
        uVar3 = 1;
        uVar4 = 2;
    }

    puVar1 = (u16 *)(param_2 + uVar3 * 6);
    uVar2 = *(u32 *)(puVar1 + 2);
    FUN_008a6254(this, (u32)*puVar1, uVar2, *(u32 *)(puVar1 + 4));

    if (*(u8 *)((u8 *)param_2 + 0x1d) == uVar3) {
        uVar2 = 0;
        FUN_008a62b4(this, *(u32 *)(param_2 + 0xc), 0);
    }

    if (*(u8 *)(param_2 + 0xe) == uVar3) {
        s32 val = param_2[0xf];
        if (val < 0) {
            val = -val;
            uVar2 = 0x10;
        } else {
            uVar2 = 0;
        }
        FUN_008d5070(this, this->base.base.mBillboard + 0x9c8, 0.0f, (u32)val & 0xffff, 0.0f, uVar2 | 7);
    }

    return uVar4;
}
