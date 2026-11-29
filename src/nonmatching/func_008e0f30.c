/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isBillboardVisible */
#include "types.h"
#include "game/uPlayer.h"

extern void func_009184ac(uPlayer * this);

u32 func_008e0f30(uPlayer * this)
{
    u8 * billboard;
    u32 angle;

    billboard = (u8 *)this->base.mBillboard;
    if (((billboard[0x3e] == 0x0c) && (billboard[0x1468] == 0x02)) || (billboard[0x1468] == 0x03))
    {
        return 0;
    }
    func_009184ac(this);
    billboard = (u8 *)this->base.mBillboard;
    angle = ((*(u32 *)(billboard + 0x178) - *(u32 *)(billboard + 0x118) + 0x10000U) & 0xffffU) - 0x6000U;
    if (angle > 0x4000U)
    {
        return 0;
    }
    return 1;
}
