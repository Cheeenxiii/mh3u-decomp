/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x114];
    u32 field114;
    u8 pad118[0x1bb - 0x118];
    u8 field1bb;
    u8 pad1bc[0x1c4 - 0x1bc];
    u32 field1c4;
    u32 field1c8;
    u32 field1cc;
    u32 field1d0;
} Struct;

extern void func_008a2e58();

void init_008a21d4(Struct *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    u32 *p;

    func_008a2e58(arg1, arg2, arg3);
    p = &arg0->field1c4;
    arg0->field1d0 = 0;
    p[0] = 0xffffffff;
    p[1] = arg2;
    p[2] = arg3;
    arg0->field1bb = 0;
    ((void (*)(Struct *, u32))(*(u32 *)(*(u32 *)arg0 + 0x6c)))(arg0, arg1);
    arg0->field114 = (arg0->field114 & 0xf000000) | 0x6000000;
}
