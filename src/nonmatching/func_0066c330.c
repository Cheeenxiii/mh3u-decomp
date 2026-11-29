/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getMotionNo */
#include "game/uAinpc.h"

u32 func_0066c330(uAinpc *this, s32 param_2)
{
    u32 uVar4;
    u32 uVar5;
    s32 iVar2;
    u32 uVar3;

    uVar4 = 0;
    uVar5 = 0;
    iVar2 = func_00629b44(*(u32 *)0x0066c3c4, *(u8 *)(this->base.mBillboard + 0x87b));
    uVar3 = 0;
    if (iVar2 != 0) {
        if (func_00669588(this)) {
            uVar3 = 0;
        } else {
            while (func_005ae3f4(uVar4) >= 0) {
                iVar2 = func_005ae3f4(uVar4);
                if (iVar2 <= param_2) {
                    uVar5 = uVar4;
                }
                uVar4 = (uVar4 + 2) & 0xff;
            }
            iVar2 = func_005ae3f4(uVar5 + 1);
            uVar3 = (iVar2 + *(u16 *)(this->base.mBillboard + 0x2fa)) & 0xffff;
        }
    }
    return uVar3;
}
