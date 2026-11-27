#include "types.h"

extern u32 data_00b754e8;
extern void func_0087cf4c(void *p);

void *func_0087d0b8(void *this)
{
    *(u32 *)this = (u32)&data_00b754e8;
    func_0087cf4c(this);
    return this;
}
