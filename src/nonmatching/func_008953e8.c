/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getHitboxData */
#include "types.h"

s32 func_008953e8(s32 param_1, u8 *param_2, s32 *param_3, s32 *param_4)
{
    u16 uVar1;
    s32 iVar2;
    u32 uVar3;

    uVar1 = *(u16 *)(param_2 + 2);
    uVar3 = *param_2 - 7;
    *param_3 = 0;
    *param_4 = 0;
    switch (uVar3) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
    case 8:
    case 9:
    case 0xb:
    case 0xc:
        if ((uVar3 & 0xff) < 0xd) {
            iVar2 = *(s32 *)(*(s32 *)(param_1 + 0x94) + (uVar3 & 0xff) * 4);
            if (iVar2 != 0) {
                iVar2 = iVar2 + (u32)uVar1 * 0x1c;
            }
        } else {
            iVar2 = 0;
        }
        break;
    case 4:
    case 6:
    case 10:
        iVar2 = *(s32 *)(*(s32 *)(param_1 + 0x94) + (uVar3 & 0xff) * 4);
        if (iVar2 == 0) {
            iVar2 = 0;
        } else {
            iVar2 = iVar2 + (u32)uVar1 * 100;
        }
        *param_4 = iVar2;
        return 1;
    default:
        return 0xffffffff;
    }
    *param_3 = iVar2;
    return 0;
}
