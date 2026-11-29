/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm018.h"

extern u32 FUN_00a347bc(u32, u32);
extern u32 *DAT_00729fdc;
extern void FUN_0082fe88(uEm018 *, s32);

void uEm018_vf59(uEm018 *this)
{
    u32 uVar2;
    s8 cVar1;

    uVar2 = FUN_00a347bc(*DAT_00729fdc, (u32)*(u8 *)(((u8 *)this) + 0x1a48 + 0xda));
    if (uVar2 == 1 || uVar2 != 3) {
        return;
    }
    uVar2 = *(u32 *)(((u8 *)this) + 0x1a48);
    cVar1 = *(s8 *)(uVar2 + 0xdb);
    if (cVar1 != 1) {
        if (cVar1 == 2) {
            FUN_0082fe88(this, 2);
            return;
        }
        if (cVar1 == 3) {
            uVar2 = (u32)*(u8 *)(uVar2 + 0xaea);
        }
        if (cVar1 != 3 || uVar2 != 2) {
            return;
        }
    }
    FUN_0082fe88(this, 0);
}
