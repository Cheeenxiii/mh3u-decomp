/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkMotionChange */
#include "game/uPlayer.h"

extern u32 *DAT_008ea724;
extern u32 *DAT_008ea728;

u32 func_008ea608(uPlayer *self)
{
    s32 iVar6;
    u32 uVar7;
    u8 bVar1;
    u32 uVar4;
    s32 iVar5;

    iVar6 = self->base.mBillboard;
    if (*(u8 *)(iVar6 + 0x56a) != 0) {
        return 0;
    }
    uVar7 = (u32)*(u8 *)(iVar6 + 0x56);
    bVar1 = *(u8 *)(iVar6 + 0xb52);
    uVar4 = func_00a347bc(*DAT_008ea724, (u32)*(u8 *)(*DAT_008ea724 + 0xed));
    iVar5 = func_0091cc14(self, uVar4, uVar7, (u32)bVar1);
    if (iVar5 == 0) {
        return 0;
    }
    if (uVar4 == 9) {
        if (func_00647c54(*DAT_008ea724, iVar6 + 0xd8)) {
            return 0;
        }
        return 1;
    }
    if ((*DAT_008ea728 != (u32)-0x138) && (*(u8 *)(*DAT_008ea728 + 0x16a) == uVar7)) {
        return 0;
    }
    switch (uVar4) {
    case 1:
    case 2:
        if (uVar7 != 0xb) {
            return 1;
        }
        break;
    case 5:
        if (uVar7 != 10) {
            return 1;
        }
        break;
    case 6:
    case 7:
    case 10:
    case 0xe:
        break;
    case 0xc:
        if (uVar7 != 1 && uVar7 != 3) {
            return 1;
        }
        break;
    default:
        return 1;
    }
    return 0;
}
