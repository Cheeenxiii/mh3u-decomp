/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearPanelSlots */
#include "game/uIDPanelCustom.h"
#include "types.h"

extern void setDivMod5(u32 *out_a, u32 out_b, u32 index);
extern u32 calcGridIndex_0038ee28(u32 x, u32 y);
extern void uDrawIDGUI_setVisible(void *obj, u32 flag);

void func_0038e588(uIDPanelCustom *this, u32 param_2, u32 param_3)
{
    u32 local_20;
    u32 local_1c;
    u32 iVar1;
    u32 iVar5;
    u32 uVar2;
    u32 uVar6;
    u32 uVar8;
    u32 uVar7;
    u32 uVar3;
    void **piVar4;

    if (param_2 == 0)
    {
        return;
    }
    if (param_3 >= 7)
    {
        return;
    }
    setDivMod5(&local_20, local_1c, param_3);
    iVar5 = 0;
    iVar1 = 0;
    switch (*(u8 *)(param_2 + 0x1d))
    {
    case 0:
        iVar1 = 1;
        break;
    case 1:
        iVar1 = 1;
        iVar5 = 2;
        goto switchD_0038e5c0_default;
    case 2:
        iVar1 = 1;
        iVar5 = 3;
        goto switchD_0038e5c0_default;
    case 3:
        iVar1 = 2;
        break;
    case 4:
        iVar1 = 2;
        iVar5 = 2;
        goto switchD_0038e5c0_default;
    case 5:
        iVar1 = 2;
        iVar5 = 3;
    default:
        goto switchD_0038e5c0_default;
    }
    iVar5 = 1;
switchD_0038e5c0_default:
    uVar2 = iVar1 + local_20;
    uVar6 = iVar5 + local_1c;
    while (1)
    {
        uVar8 = local_20 & 0xffff;
        uVar7 = local_1c & 0xffff;
        if (uVar8 >= (uVar2 & 0xffff) || uVar8 >= 2)
        {
            break;
        }
        while (1)
        {
            uVar7 = uVar7 & 0xffff;
            if (uVar7 >= (uVar6 & 0xffff) || uVar7 >= 3)
            {
                break;
            }
            uVar3 = calcGridIndex_0038ee28(uVar8, uVar7);
            piVar4 = (void **)((u32)this + (uVar3 & 0xffff) * 4 + 0x3ac);
            if (*piVar4 != 0)
            {
                uDrawIDGUI_setVisible(*piVar4, 1);
            }
            uVar7 = uVar7 + 1;
        }
        local_20 = uVar8 + 1;
    }
    *(u8 *)((u32)this + 0x890) = 1;
    return;
}
