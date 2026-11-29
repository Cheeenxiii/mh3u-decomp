/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getBillboardJointIndex */
#include "game/uAinpc.h"
#include "types.h"

extern s32 FUN_00629b44(u32, u32);
extern s32 FUN_00669588(uAinpc *);
extern s32 FUN_005ae3f4(u32);

u32 func_0066c330(uAinpc *this, s32 param_2)
{
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    s32 iVar2;
    u32 uVar6;

    uVar4 = 0;
    uVar5 = 0;
    iVar2 = FUN_00629b44(*(u32 *)0x0066c3c4, (u32)*(u8 *)(*(s32 *)&this->base.mBillboard + 0x87b));
    uVar3 = 0;
    if (iVar2 != 0)
    {
        if (FUN_00669588(this))
        {
            uVar3 = 0;
        }
        else
        {
            do
            {
                iVar2 = FUN_005ae3f4(uVar4);
                if (iVar2 < 0)
                    break;
                iVar2 = FUN_005ae3f4(uVar4);
                if (iVar2 <= param_2)
                {
                    uVar5 = uVar4;
                }
                uVar6 = uVar4 + 2;
                uVar4 = uVar6 & 0xff;
            } while (1);
            iVar2 = FUN_005ae3f4(uVar5 + 1);
            uVar3 = (iVar2 + (u32)*(u16 *)(*(s32 *)&this->base.mBillboard + 0x2fa)) & 0xffff;
        }
    }
    return uVar3;
}
