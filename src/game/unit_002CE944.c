#include "types.h"

extern u32 data_00b52f60;
extern void *func_00105828(u32 x);
extern void func_002ce4e8(void *p);

void func_002ce944(void *this)
{
    u32 *piVar1;
    *(u32 *)this = (u32)&data_00b52f60;
    func_002ce4e8(this);
    piVar1 = (u32 *)func_00105828(0xd93938);
    (*(void (**)(u32 *, void *))(*(u32 *)piVar1 + 0x2c))(piVar1, this);
}
