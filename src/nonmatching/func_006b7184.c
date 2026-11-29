/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "types.h"
#include "game/uEm019.h"

extern f32 DAT_006b7298;
extern f32 DAT_006b729c;
extern s32 DAT_006b7290;
extern s32 DAT_006b7294;

void func_006b7184(uEm019 *this)
{
    u8 *pState;
    u32 *pData;

    func_0083d18c(this);
    func_008441c8(this);

    pState = (u8 *)this->base.base.base.mShowJointNo;
    pData = (u32 *)pState;

    if (pState[5] == 0)
    {
        pState[5] = 1;
        pState[6] = 0;
        func_00852324(this);
        func_00844124(this);
        func_00828828(this, 0x20, 6, 0);
        func_00839968(this);
        pData[0x268 / 4] = *(u32 *)&DAT_006b7298;
        pData[0x278 / 4] = *(u32 *)&DAT_006b729c;
    }
    else if (pState[5] == 1)
    {
        func_00852324(this);
        func_00839ea0(this, (u32 *)(pState + 0x80));
        if (DAT_006b7290 < pData[0x268 / 4])
        {
            pData[0x268 / 4] = DAT_006b7294;
        }
        if (func_0083cbf4(this) != 0)
        {
            func_00852324(this);
            func_00844124(this);
            func_0084dc84(this, 3, 0xB);
            func_0083b424(this);
        }
    }
}
