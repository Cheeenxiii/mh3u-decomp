/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001098f4(void);
extern void func_00107960(void);

extern u32 lbl_0010A0B0;
extern u32 lbl_0010A0B4;

void func_001064a4(u32 *out)
{
    u32 a;
    u32 b;
    u32 lo;
    u32 hi;

    func_001098f4();
    func_00107960();
    a = lbl_0010A0B0;
    b = lbl_0010A0B4;
    lo = out[0] + a;
    hi = out[1] + b;
    out[0] = lo;
    out[1] = hi;
}
