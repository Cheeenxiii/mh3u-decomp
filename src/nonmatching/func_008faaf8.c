/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isActionAllowed */
#include "types.h"

s32 func_008faaf8(s32 param_1, s32 param_2)
{
    s32 iVar3;
    u16 uVar2;

    iVar3 = *(s32 *)(param_1 + 0xd5c);
    if (*(s8 *)(iVar3 + 0x3e) != 6) {
        return 0;
    }
    switch (param_2) {
    case 0:
        if (*(u16 *)(iVar3 + 0x40) == 0x15 || *(u16 *)(iVar3 + 0x40) == 0x16) {
            return 1;
        }
        break;
    case 1:
        uVar2 = *(u16 *)(iVar3 + 0x40);
        if (uVar2 == 0xe || uVar2 == 0xf) {
            return 1;
        }
        if (uVar2 == 0x24 || uVar2 == 0x25) {
            return 1;
        }
        break;
    case 2:
        uVar2 = *(u16 *)(iVar3 + 0x40);
        if (uVar2 == 0x1b) {
            return 1;
        }
        if (uVar2 > 0x1b) {
            if (uVar2 == 0x1e || uVar2 == 0x1f) {
                return 1;
            }
            if (uVar2 == 0x20 || uVar2 == 0x26) {
                return 1;
            }
            return 0;
        }
        if (uVar2 == 6) {
            return 1;
        }
        if (uVar2 > 6) {
            if (uVar2 == 7 || uVar2 == 0x1a) {
                return 1;
            }
            return 0;
        }
        if (uVar2 == 4 || uVar2 == 5) {
            return 1;
        }
        return 0;
    case 3:
        uVar2 = *(u16 *)(iVar3 + 0x40);
        if (uVar2 == 7) {
            return 1;
        }
        if (uVar2 < 8) {
            if (uVar2 == 4 || uVar2 == 5 || uVar2 == 6) {
                return 1;
            }
        } else {
            if (uVar2 == 0x1a || uVar2 == 0x26) {
                return 1;
            }
        }
        break;
    case 4:
        if (*(u16 *)(iVar3 + 0x40) == 0x1f || *(u16 *)(iVar3 + 0x40) == 0x20) {
            return 1;
        }
        break;
    case 5:
        if (*(u16 *)(iVar3 + 0x40) == 0x1b) {
            return 1;
        }
        break;
    }
    return 0;
}
