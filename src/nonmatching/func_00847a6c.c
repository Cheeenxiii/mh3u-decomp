/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00847a6c(void)
{
    u8 *base;
    u8 *obj;
    u8 z;
    f32 zf;

    base = (u8 *)0x1a48;
    func_00844904();
    obj = *(u8 **)base;
    if (*(u8 *)(obj + 0xaec) != 0xff && *(u8 *)(obj + 0xdb) != *(u8 *)(obj + 0xaec))
    {
        return;
    }
    z = 0;
    zf = 0.0f;
    *(u8 *)(obj + 0xf7) = z;
    obj = *(u8 **)base;
    *(u8 *)(obj + 0xf9) = z;
    obj = *(u8 **)base;
    *(u8 *)(obj + 0xfa) = 0xff;
    obj = *(u8 **)base;
    *(f32 *)(obj + 0xfc) = zf;
    obj = *(u8 **)base;
    *(u8 *)(obj + 0xf8) = z;
    obj = *(u8 **)base;
    *(f32 *)(obj + 0x100) = zf;
}
