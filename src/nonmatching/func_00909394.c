/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isMotionAcceptable */
#include "game/uPlayer.h"

extern u32 *DAT_009094a0;
extern u32 *DAT_009094a4;
extern u32 func_00a347bc(u32, u32);
extern s32 func_0091cc14(uPlayer *, u32, u32, u32);
extern s32 func_00647c54(u32, s32);

s32 func_00909394(uPlayer *self, u32 param_2, s32 param_3, u32 param_4)
{
    u32 uVar3;
    s32 iVar4;

    uVar3 = func_00a347bc(*DAT_009094a0, *(u8 *)(*DAT_009094a0 + 0xed));
    iVar4 = func_0091cc14(self, uVar3, param_2, param_4);
    if (iVar4 == 0) {
        return 0;
    }
    if (uVar3 == 9) {
        if (func_00647c54(*DAT_009094a0, param_3)) {
            return 0;
        }
        return 1;
    }
    if ((*DAT_009094a4 != (u32)-0x138) && (*(u8 *)(*DAT_009094a4 + 0x16a) == param_2)) {
        return 0;
    }
    switch (uVar3) {
    case 1:
    case 2:
        if (param_2 != 0xb) {
            return 1;
        }
        break;
    case 5:
        if (param_2 != 10) {
            return 1;
        }
        break;
    case 6:
    case 7:
    case 10:
    case 0xe:
        break;
    case 0xc:
        if (param_2 != 1 && param_2 != 3) {
            return 1;
        }
        break;
    default:
        return 1;
    }
    return 0;
}
