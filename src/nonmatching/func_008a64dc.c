/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayerTest.h"

/* name: getBillboardFlags */
u32 func_008a64dc(uPlayerTest *this, u32 param_2)
{
    u32 result;
    u32 tmp;

    if ((param_2 & 0x80000000) == 0) {
        result = *(u32 *)((u8 *)this->base.base.mBillboard + 0x608) & param_2;
    } else {
        tmp = *(u32 *)((u8 *)this->base.base.mBillboard + 0x60c);
        result = (param_2 & 0x7fffffff) & tmp;
    }

    return result;
}
