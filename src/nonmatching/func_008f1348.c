/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayerPreview.h"

/* name: updatePreview */
void func_008f1348(uPlayerPreview *this, f32 in_s0)
{
    u32 uVar1;
    int iVar2;
    u8 bVar3;

    if (*(u8 *)((u8 *)this->base.base.mBillboard + 0xae9) == 0) {
        uVar1 = func_008edbdc(this);
        if (uVar1 == 3) {
            goto set_flag;
        }
        if ((s32)uVar1 < 4) {
            if (uVar1 > 2) {
                goto skip_set;
            }
        } else {
            if (uVar1 != 4 && uVar1 != 5) {
                goto skip_set;
            }
        }
set_flag:
        *(u8 *)((u8 *)this->base.base.mBillboard + 0xae9) = 1;
    }
skip_set:
    uVar1 = (u32)this->base.base.mBillboard;
    bVar3 = *(u8 *)(uVar1 + 0xaea) == 0;
    if (bVar3) {
        uVar1 = (u32)*(u8 *)(uVar1 + 0xae9);
    }
    if (bVar3 && uVar1 == 0 && 0.0f < in_s0) {
        iVar2 = func_008eb3e4(this, 0);
        if (iVar2 != 0) {
            *(u8 *)((u8 *)this->base.base.mBillboard + 0xaea) = 1;
            func_002571e0(*(void **)0x008f1428, this, 0);
            return;
        }
    }
    return;
}
