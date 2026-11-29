/* Not matching yet: equivalent code, a few instructions differ. */
/* name: addShowJointNo */
#include "game/uPlayer.h"

void uPlayer_addShowJointNo_008fac1c(uPlayer *this, s32 jointNo, u8 *p)
{
    s16 sVar1;
    s32 iVar2;

    iVar2 = func_00a39894(this);
    if (iVar2 == 0) {
        return;
    }
    if (jointNo < 0) {
        sVar1 = (s16)jointNo + *(s16 *)(this->base.mBillboard + 0x63e);
        *(s16 *)(this->base.mBillboard + 0x63e) = sVar1;
        jointNo = 0;
        if (sVar1 < *(s16 *)(this->base.mBillboard + 0x638)) {
            jointNo = (s32)(s16)(sVar1 - *(s16 *)(this->base.mBillboard + 0x638));
        }
    }
    func_008f2ea0(this, jointNo, p);
}
