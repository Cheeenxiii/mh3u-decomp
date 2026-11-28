/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *D_00874ed8;
extern u32 *D_00874edc;
extern u32 *D_00874ee0;
extern u32 *D_00874ee4;
extern u32 *D_00874ee8;
extern u32 *D_00874eec;
extern u32 *D_00874ef0;
extern u32 *D_00874ef4;
extern u32 *D_00874ef8;
extern u32 *D_00874efc;
extern u32 *D_00874f00;
extern u32 *D_00874f04;

void func_00874ecc(void)
{
    u32 *p;
    s32 a;
    s32 b;

    if (D_00874ed8 != 0)
    {
        func_00874ed8();
    }

    func_00874ecc_helper(D_00874edc, D_00874ee0);

    sub_00874ecc();

    if (D_00874ee4 != 0)
    {
        func_00874ee4();
    }

    if (D_00874ee8 != 0)
    {
        func_00874ee8();
    }

    if (D_00874eec != 0)
    {
        func_00874eec();
    }

    if (D_00874ef0 != 0)
    {
        func_00874ef0();
    }

    if (D_00874ef4 != 0)
    {
        func_00874ef4();
    }

    if (D_00874ef8 != 0)
    {
        p = D_00874ef8;
        ((void (*)(void))p[0xa])();
    }

    if (D_00874efc != 0)
    {
        func_00874efc(D_00874efc + 0x40);
    }

    if (D_00874f00 != 0)
    {
        func_00874f00();
    }

    if (D_00874f04 != 0)
    {
        if (func_00874f04_helper() == 1)
        {
            func_00874f04(D_00874f04);
        }
    }
}
