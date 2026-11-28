/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_008f9bdc_helper(void);

void func_008f9bdc(void)
{
    u8 *p;
    u16 v;
    u16 r;

    p = func_008f9bdc_helper();
    if (p[0x43] == 4)
    {
        r = 0x430;
    }
    else
    {
        v = *(u16 *)(p + 0x44);
        r = 0;
        if (v == 0x56 || v == 0x5c || v == 0x5d)
        {
            r = 0x430;
        }
    }
    func_008a6254(0, 4, r);
}
