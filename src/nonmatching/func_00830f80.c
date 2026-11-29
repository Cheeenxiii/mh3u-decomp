/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uCharacter.h"

extern u32 DAT_008310ec;

/* name: updateMotion */
u32 func_00830f80(uCharacter *this)
{
    u32 *piVar1;
    u8 bVar2;
    u32 *iVar3;
    u32 uVar4;
    u32 iVar5;

    piVar1 = (u32 *)((u8 *)this + 0x1a48);
    iVar3 = (u32 *)*piVar1;
    switch (*(u8 *)((u8 *)iVar3 + 0xa4c)) {
    case 0:
        if (*(s8 *)((u8 *)iVar3 + 0xa56) == 0) {
            return 0;
        }
        bVar2 = *(u8 *)((u8 *)iVar3 + 0xa56) - 1;
        *(u8 *)((u8 *)iVar3 + 0xa56) = bVar2;
        iVar5 = DAT_008310ec;
        *(u8 *)((u8 *)*piVar1 + 0xa4d) = *(u8 *)((u8 *)*piVar1 + (u32)bVar2 + 0xa57);
        iVar3 = (u32 *)*piVar1;
        iVar5 = iVar5 + (u32)*(u8 *)((u8 *)iVar3 + 0xa56) * 4;
        break;
    case 1:
        bVar2 = *(u8 *)((u8 *)iVar3 + 0xa9c) - 1;
        *(u8 *)((u8 *)iVar3 + 0xa9c) = bVar2;
        *(u8 *)((u8 *)*piVar1 + 0xa4c) = *(u8 *)((u8 *)*piVar1 + (u32)bVar2 * 8 + 0xaa0);
        iVar3 = (u32 *)*piVar1;
        *(u8 *)((u8 *)iVar3 + 0xa4d) = *(u8 *)((u8 *)iVar3 + (u32)*(u8 *)((u8 *)iVar3 + 0xa9c) * 8 + 0xaa1);
        iVar3 = (u32 *)*piVar1;
        iVar5 = (u32)*(u8 *)((u8 *)iVar3 + 0xa9c) * 8 + 0xaa4;
        break;
    case 2:
        *(u8 *)((u8 *)iVar3 + 0xa4c) = *(u8 *)((u8 *)iVar3 + 0xa90);
        *(u8 *)((u8 *)*piVar1 + 0xa4d) = *(u8 *)((u8 *)*piVar1 + 0xa91);
        iVar3 = (u32 *)*piVar1;
        uVar4 = *(u32 *)((u8 *)iVar3 + 0xa94);
        goto LAB_00831054;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xb:
        *(u8 *)((u8 *)iVar3 + 0xa4c) = *(u8 *)((u8 *)iVar3 + 0xad0);
        *(u8 *)((u8 *)*piVar1 + 0xa4d) = *(u8 *)((u8 *)*piVar1 + 0xad1);
        iVar3 = (u32 *)*piVar1;
        uVar4 = *(u32 *)((u8 *)iVar3 + 0xad4);
        goto LAB_00831054;
    default:
        return 0;
    case 10:
        *(u8 *)((u8 *)iVar3 + 0xa4c) = *(u8 *)((u8 *)iVar3 + 0xadc);
        *(u8 *)((u8 *)*piVar1 + 0xa4d) = *(u8 *)((u8 *)*piVar1 + 0xadd);
        *(u32 *)((u8 *)*piVar1 + 0xa48) = *(u32 *)((u8 *)*piVar1 + 0xae0);
        return 1;
    }
    uVar4 = *(u32 *)((u8 *)iVar3 + iVar5);
LAB_00831054:
    *(u32 *)((u8 *)iVar3 + 0xa48) = uVar4;
    return 1;
}
