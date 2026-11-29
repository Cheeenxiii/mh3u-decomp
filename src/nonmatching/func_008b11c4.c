/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isBillboardType4Or13WithFlag */
#include "game/uPlayerTest.h"

u8 func_008b11c4(uPlayerTest *this)
{
    u8 result;
    s32 iVar4;
    u8 *billboardData;
    u8 type;
    u8 flagByte;

    iVar4 = func_00a39820(this, 0);
    result = 0;
    if (iVar4 != 0)
    {
        billboardData = (u8 *)this->base.base.mBillboard;
        type = billboardData[2];
        if (type == 4 || type == 13)
        {
            flagByte = billboardData[0x3B1];
            result = flagByte & 0x80;
            if (result != 0)
            {
                result = 1;
            }
        }
    }
    return result;
}
