/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getItemData */
#include "types.h"

extern s32 FUN_00893008(s32 param_1, u32 param_2, u32 param_3);
extern void FUN_0089537c(s32 param_1, char *param_2);

u16 getItemData_00893f38(s32 param_1, u8 *param_2)
{
    u32 uVar1;
    s32 iVar2;
    u16 uVar3;
    u8 bVar4;

    uVar3 = 0;
    if (param_2 == (u8 *)0) {
        return 0;
    }
    bVar4 = *param_2;
    switch (bVar4) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        iVar2 = FUN_00893008(param_1, (u32)bVar4, (u32)*(u16 *)(param_2 + 2));
        uVar3 = 0;
        if (iVar2 != 0) {
            uVar3 = (u16)*(u8 *)(iVar2 + 7);
        }
        FUN_00893008(param_1, (u32)bVar4, (u32)*(u16 *)(param_2 + 2));
        FUN_0089537c(param_1, (char *)param_2);
        break;
    case 6:
        if (*(s16 *)(param_2 + 2) != 0) {
            uVar3 = (u16)((*(s16 *)(param_2 + 2) - 1) & 0xff);
        }
        break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x12:
    case 0x13:
        uVar1 = (u32)(bVar4 - 7);
        if (0xc < uVar1) {
            return 0;
        }
        iVar2 = *(s32 *)(*(s32 *)(param_1 + 0x94) + uVar1 * 4);
        if (iVar2 == 0) {
            return 0;
        }
        iVar2 = iVar2 + (u32)*(u16 *)(param_2 + 2) * 0x1c;
        goto joined_r0x00894014;
    case 0xb:
    case 0xd:
    case 0x11:
        iVar2 = *(s32 *)(*(s32 *)(param_1 + 0x94) + ((u32)(bVar4 - 7) & 0xff) * 4);
        if (iVar2 == 0) {
            return 0;
        }
        iVar2 = iVar2 + (u32)*(u16 *)(param_2 + 2) * 100;
joined_r0x00894014:
        if (iVar2 != 0) {
            uVar3 = (u16)*(u8 *)(iVar2 + 2);
        }
        break;
    }
    return uVar3;
}
