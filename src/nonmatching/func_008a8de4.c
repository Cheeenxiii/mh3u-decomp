/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkMotionChange */
#include "types.h"
#include "game/uPlayer.h"

extern u8 *DAT_008a8ef8;
extern u8 *DAT_008a8efc;

u32 func_00a347bc(u8 *a, u32 b);
s32 func_0091cc14(uPlayer *self, u32 a, u32 b, u32 c);
s32 func_00647c54(u8 *a, void *b);

s32 func_008a8de4(uPlayer *self)
{
    u8 *p;
    u32 uVar4;
    u32 uVar7;
    u8 bVar1;
    s32 iVar5;
    s32 iVar6;

    iVar6 = self->base.mBillboard;
    if (*(u8 *)(iVar6 + 0x56b) > 2) {
        return 0;
    }
    uVar7 = *(u8 *)(iVar6 + 0x56);
    bVar1 = *(u8 *)(iVar6 + 0xb52);
    uVar4 = func_00a347bc(DAT_008a8ef8, *(u8 *)(DAT_008a8ef8 + 0xed));
    iVar5 = func_0091cc14(self, uVar4, uVar7, bVar1);
    if (iVar5 == 0) {
        return 0;
    }
    if (uVar4 == 9) {
        if (func_00647c54(DAT_008a8ef8, (void *)(iVar6 + 0xd8))) {
            return 0;
        }
        return 1;
    }
    if (DAT_008a8efc != (u8 *)-0x138 && *(u8 *)(DAT_008a8efc + 0x16a) == uVar7) {
        return 0;
    }
    switch (uVar4) {
    case 1:
    case 2:
        if (uVar7 == 0xb) {
            return 0;
        }
        break;
    case 3:
        if (uVar7 == 2 || uVar7 == 4 || uVar7 == 8) {
            return 0;
        }
        return 1;
    case 7:
    case 0xe:
        return 0;
    default:
        break;
    }
    return 1;
}
