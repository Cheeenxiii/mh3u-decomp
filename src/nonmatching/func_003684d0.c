/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getFarmActionInfo */
#include "game/uIDLobbyFarmFarm1.h"

extern u32 DAT_00368618;
extern u32 DAT_0036861c;
extern u32 DAT_00368620;
extern u32 DAT_00368624;
extern u32 DAT_00368628;
extern u32 DAT_0036862c;

u32 func_003684d0(uIDLobbyFarmFarm1 *this, u32 *param_2, u32 param_3)
{
    u32 *ptr;
    u32 iVar1;
    u32 uVar3;
    u32 iVar2;

    if ((param_2 == 0) || (1 < param_2[2]))
    {
        return 0;
    }
    ptr = (u32 *)((u32)this + param_2[2] * 4 + 0x3d4);
    iVar1 = *ptr;
    if (iVar1 == 0)
    {
        return 0;
    }
    uVar3 = 0;
    iVar2 = 0;
    switch (param_3)
    {
    case 0:
        iVar2 = 10;
        uVar3 = DAT_00368618;
        break;
    case 1:
        iVar2 = 0x14;
        uVar3 = DAT_0036861c;
        break;
    case 2:
        iVar2 = 0x18;
        uVar3 = 7;
        break;
    case 3:
        iVar2 = 0x1a;
        uVar3 = 0x37;
        break;
    case 4:
        iVar2 = 0x1c;
        uVar3 = 0x37;
        break;
    case 5:
        iVar2 = 0x1e;
        uVar3 = 0xf;
        break;
    case 6:
        iVar2 = 0x2d;
        uVar3 = 0xf7;
        break;
    case 7:
        iVar2 = 0x3c;
        uVar3 = 9;
        break;
    case 8:
        iVar2 = 0x50;
        uVar3 = DAT_00368620;
        break;
    case 9:
        iVar2 = 0x1a;
        uVar3 = 0x47;
        break;
    case 10:
        iVar2 = 0x14;
        uVar3 = DAT_00368624;
        break;
    case 11:
        iVar2 = 0x17;
        uVar3 = DAT_00368628;
        break;
    case 12:
        iVar2 = 0x2c;
        uVar3 = DAT_0036862c;
        break;
    case 13:
        iVar2 = 0x10;
        uVar3 = 199;
        break;
    case 14:
        iVar2 = 0x14;
        uVar3 = 0x37;
        break;
    }
    func_00535c34(this, iVar1, iVar2, 0);
    return uVar3;
}
