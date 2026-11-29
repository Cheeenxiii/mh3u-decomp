/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 getItemData_008949c8(int param_1, u8 *param_2)
{
    u32 uVar3;
    int iVar1;
    u16 *puVar2;

    uVar3 = *param_2 - 7;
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
        if (0xc < (uVar3 & 0xff)) {
            return 0;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x94) + (uVar3 & 0xff) * 4);
        if (iVar1 == 0) {
            return 0;
        }
        puVar2 = (u16 *)(iVar1 + (u32)*(u16 *)(param_2 + 2) * 0x1c);
        break;
    case 4:
    case 6:
    case 10:
        iVar1 = *(int *)(*(int *)(param_1 + 0x94) + (uVar3 & 0xff) * 4);
        if (iVar1 == 0) {
            return 0;
        }
        puVar2 = (u16 *)(iVar1 + (u32)*(u16 *)(param_2 + 2) * 100);
        break;
    default:
        return 0xffff;
    }
    if (puVar2 == (u16 *)0x0) {
        return 0;
    }
    return *puVar2;
}
