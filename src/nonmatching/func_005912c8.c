/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *D_00000000;
extern u8 *D_00000004;
extern u8 *D_00000008;
extern u8 *D_0000000C;
extern u8 *D_00000010;

void func_005912c8(void)
{
    u8 *p;
    u32 *q;
    u32 v;
    void (*f)(void);

    p = D_00000000;
    p[0x42] = 0;
    p[0x31] = 0;
    p[0x32] = 0;
    p[0xb7] = 0;
    p[0xbe] = 0;
    p[0xbd] = 0;

    q = (u32 *)D_00000004;
    v = *q;
    v &= ~8;
    *q = v;

    func_00000000(D_00000008);
    func_00000000(D_0000000C);

    f = *(void (**)(void))(D_00000010 + 0x2c);
    f();
}
