/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getIndexFromValue */
#include "types.h"

extern u16 DAT_0062aa5c[];

s32 func_0062a9a0(u32 param_1, u32 param_2)
{
    u32 uVar1;
    u32 uVar2;
    u16 *puVar3;

    uVar1 = 0x17;
    while (1) {
        puVar3 = (u16 *)(DAT_0062aa5c + uVar1 * 2);
        if (*puVar3 <= param_2) {
            uVar1 = uVar1 & 0xffff;
            break;
        }
        if (puVar3[-1] <= param_2) {
            uVar1 = (uVar1 - 1) & 0xffff;
            break;
        }
        uVar2 = uVar1 - 2;
        if (uVar1 == 1 || (s32)uVar2 < -1) {
            uVar1 = 0;
            break;
        }
        uVar1 = uVar2;
    }

    switch (uVar1) {
    case 3:
    case 5:
    case 7:
    case 10:
    case 14:
        break;
    case 4:
    case 6:
    case 8:
    case 11:
    case 15:
        return 1;
    case 9:
    case 12:
    case 16:
        return 2;
    }
    return 0;
}
