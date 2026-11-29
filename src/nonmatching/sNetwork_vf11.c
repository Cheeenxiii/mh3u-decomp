/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isServiceReady */
#include "game/sNetwork.h"

u32 sNetwork_vf11(sNetwork *this)
{
    s32 iVar1;
    void *puVar2;

    if (this->mService != 4)
    {
        return 1;
    }
    if (this->mpSession == 0)
    {
        iVar1 = 7;
    }
    else
    {
        iVar1 = (*(u32 (**)(void *))(*(u32 *)this->mpSession + 0x18))(this->mpSession);
        if (iVar1 != 0)
        {
            puVar2 = this->mpRanking;
            iVar1 = 0;
            if (puVar2 != 0)
            {
                iVar1 = *(s32 *)((u8 *)puVar2 + 0x86c);
            }
            if ((puVar2 != 0) && (iVar1 != 0) && (iVar1 != 1))
            {
                return 0;
            }
            return 1;
        }
        switch (*(u32 *)((u8 *)this + 0x34))
        {
        default:
            iVar1 = 0;
            break;
        case 1:
            iVar1 = 1;
            break;
        case 2:
            iVar1 = 2;
            break;
        case 3:
            iVar1 = 3;
            break;
        case 4:
            iVar1 = 4;
            break;
        case 5:
            iVar1 = 5;
            break;
        case 6:
            iVar1 = 6;
            break;
        }
    }
    if ((iVar1 == 1) || (iVar1 == 5))
    {
        return 0;
    }
    puVar2 = this->mpRanking;
    iVar1 = 0;
    if (puVar2 != 0)
    {
        iVar1 = *(s32 *)((u8 *)puVar2 + 0x86c);
    }
    if ((puVar2 != 0) && (iVar1 != 0) && (iVar1 != 1))
    {
        return 0;
    }
    return 1;
}
