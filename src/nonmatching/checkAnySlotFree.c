/* Not matching yet: equivalent code, a few instructions differ. */
/* checkAnySlotFree */
#include "types.h"

extern int FUN_00894cd4(int, unsigned char *);
extern int *DAT_0061702c;

u32 checkAnySlotFree(u32 param_1, int param_2, u32 param_3)
{
    int iVar1;
    int iVar2;
    u32 uVar3;

    iVar1 = *(int *)(param_2 + 0xd5c);
    iVar2 = *DAT_0061702c;
    switch (param_3) {
    case 0:
        uVar3 = 1;
        do {
            iVar1 = checkAnySlotFree(param_1, param_2, uVar3);
            if (iVar1 != 0) {
                return 1;
            }
            uVar3 = (uVar3 + 1) & 0xff;
        } while (uVar3 < 6);
        return 0;
    case 1:
        iVar1 = FUN_00894cd4(iVar2, (unsigned char *)(iVar1 + 0x330));
        if (iVar1 == 0) {
            return 0;
        }
        return 1;
    case 2:
        iVar1 = FUN_00894cd4(iVar2, (unsigned char *)(iVar1 + 0x2f0));
        break;
    case 3:
        iVar1 = FUN_00894cd4(iVar2, (unsigned char *)(iVar1 + 0x300));
        break;
    case 4:
        iVar1 = FUN_00894cd4(iVar2, (unsigned char *)(iVar1 + 0x310));
        break;
    case 5:
        iVar1 = FUN_00894cd4(iVar2, (unsigned char *)(iVar1 + 0x320));
        break;
    default:
        return 0;
    }
    if (iVar1 != 0) {
        return 1;
    }
    return 0;
}
