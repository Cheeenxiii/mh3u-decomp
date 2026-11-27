#include "types.h"

extern u32 data_00b754e8;
extern void func_0087cf4c(void *p);

void *nApplet_ExtraPad_vf8(void *this)
{
    *(u32 *)this = (u32)&data_00b754e8;
    func_0087cf4c(this);
    return this;
}
