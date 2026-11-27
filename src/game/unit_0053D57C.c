#include "types.h"

extern u32 data_00b71ebc;
extern void func_0053d3c4(void *p);

void *func_0053d57c(void *this)
{
    *(u32 *)this = (u32)&data_00b71ebc;
    func_0053d3c4(this);
    return this;
}
